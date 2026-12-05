bind_socket = "127.0.0.1:11332";
bind_socket = 
milter = yes;
allow_file_and_shm_inputs = false;
timeout = 120s;
upstream "local" {
  default = yes;
  self_scan = yes;
}
