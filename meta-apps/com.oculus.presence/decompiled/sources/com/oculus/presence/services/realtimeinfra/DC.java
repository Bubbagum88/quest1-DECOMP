package com.oculus.presence.services.realtimeinfra;

/* loaded from: classes2.dex */
public final class DC {

    public class oc_realtimeinfra {
        public static final String __CONFIG__ = "oc_realtimeinfra";
        public static final String ack_time_out = "oc_realtimeinfra:ack_time_out";
        public static final String dgw_connectivity_disable_ping_while_no_active_stream = "oc_realtimeinfra:dgw_connectivity_disable_ping_while_no_active_stream";
        public static final String dgw_connectivity_enable_logging = "oc_realtimeinfra:dgw_connectivity_enable_logging";
        public static final String dgw_connectivity_enable_ping_in_background = "oc_realtimeinfra:dgw_connectivity_enable_ping_in_background";
        public static final String dgw_connectivity_ignore_on_network_disconnected_signal_and_send_ping = "oc_realtimeinfra:dgw_connectivity_ignore_on_network_disconnected_signal_and_send_ping";
        public static final String dgw_connectivity_ignore_on_network_disconnected_signal_for_ping = "oc_realtimeinfra:dgw_connectivity_ignore_on_network_disconnected_signal_for_ping";
        public static final String dgw_connectivity_init_app_state_as_background = "oc_realtimeinfra:dgw_connectivity_init_app_state_as_background";
        public static final String dgw_connectivity_initial_unreachable_delay_back_off_mode = "oc_realtimeinfra:dgw_connectivity_initial_unreachable_delay_back_off_mode";
        public static final String dgw_connectivity_initial_unreachable_delay_fast_mode = "oc_realtimeinfra:dgw_connectivity_initial_unreachable_delay_fast_mode";
        public static final String dgw_connectivity_ping_interval_ms = "oc_realtimeinfra:dgw_connectivity_ping_interval_ms";
        public static final String dgw_connectivity_ping_traffic_tracing_sampling_rate = "oc_realtimeinfra:dgw_connectivity_ping_traffic_tracing_sampling_rate";
        public static final String dgw_connectivity_send_empty_string_body = "oc_realtimeinfra:dgw_connectivity_send_empty_string_body";
        public static final String dgw_connectivity_send_ping_on_app_foreground = "oc_realtimeinfra:dgw_connectivity_send_ping_on_app_foreground";
        public static final String dgw_connectivity_skip_ping_after_ingress_traffic = "oc_realtimeinfra:dgw_connectivity_skip_ping_after_ingress_traffic";
        public static final String dgw_disable_cancellation_for_tigon_requests = "oc_realtimeinfra:dgw_disable_cancellation_for_tigon_requests";
        public static final String dgw_disable_stream_context_linking = "oc_realtimeinfra:dgw_disable_stream_context_linking";
        public static final String dgw_enable_connectivity_manager = "oc_realtimeinfra:dgw_enable_connectivity_manager";
        public static final String dgw_enable_http_3 = "oc_realtimeinfra:dgw_enable_http_3";
        public static final String dgw_enable_qpl_for_mns_report_in_dgw = "oc_realtimeinfra:dgw_enable_qpl_for_mns_report_in_dgw";
        public static final String dgw_gateway_domain = "oc_realtimeinfra:dgw_gateway_domain";
        public static final String dgw_log_stream_group_events = "oc_realtimeinfra:dgw_log_stream_group_events";
        public static final String dgw_metrics_context_enable_aggregated_metrics = "oc_realtimeinfra:dgw_metrics_context_enable_aggregated_metrics";
        public static final String dgw_metrics_context_enable_xanalytics = "oc_realtimeinfra:dgw_metrics_context_enable_xanalytics";
        public static final String dgw_metrics_context_flush_interval = "oc_realtimeinfra:dgw_metrics_context_flush_interval";
        public static final String dgw_privacy_context_feature = "oc_realtimeinfra:dgw_privacy_context_feature";
        public static final String dgw_request_options_creation_timeout_seconds = "oc_realtimeinfra:dgw_request_options_creation_timeout_seconds";
        public static final String dgw_request_options_eagerly_start_transport = "oc_realtimeinfra:dgw_request_options_eagerly_start_transport";
        public static final String dgw_request_options_stream_error_on_connectivity_error = "oc_realtimeinfra:dgw_request_options_stream_error_on_connectivity_error";
        public static final String dgw_request_options_use_stream_group = "oc_realtimeinfra:dgw_request_options_use_stream_group";
        public static final String dgw_request_response_enable_dtor_send_failure = "oc_realtimeinfra:dgw_request_response_enable_dtor_send_failure";
        public static final String dgw_request_response_enable_timeout_double_weak_ref = "oc_realtimeinfra:dgw_request_response_enable_timeout_double_weak_ref";
        public static final String dgw_respond_to_incoming_eom = "oc_realtimeinfra:dgw_respond_to_incoming_eom";
        public static final String dgw_response_compression = "oc_realtimeinfra:dgw_response_compression";
        public static final String dgw_stream_group_big_ids_enabled = "oc_realtimeinfra:dgw_stream_group_big_ids_enabled";
        public static final String dgw_stream_group_error_when_in_disconnecting_state = "oc_realtimeinfra:dgw_stream_group_error_when_in_disconnecting_state";
        public static final String dgw_stream_group_ping_period_seconds = "oc_realtimeinfra:dgw_stream_group_ping_period_seconds";
        public static final String dgw_stream_group_ping_timeout_seconds = "oc_realtimeinfra:dgw_stream_group_ping_timeout_seconds";
        public static final String dgw_stream_group_traffic_tracing_sampling_rate = "oc_realtimeinfra:dgw_stream_group_traffic_tracing_sampling_rate";
        public static final String dgw_stream_idle_timeout_ms = "oc_realtimeinfra:dgw_stream_idle_timeout_ms";
        public static final String dgw_suppress_stdout_logging = "oc_realtimeinfra:dgw_suppress_stdout_logging";
        public static final String dgw_traffic_tracing_sampling_rate = "oc_realtimeinfra:dgw_traffic_tracing_sampling_rate";
        public static final String e2e_logging_sample_rate = "oc_realtimeinfra:e2e_logging_sample_rate";
        public static final String enable_cancel_stream_before_ready = "oc_realtimeinfra:enable_cancel_stream_before_ready";
        public static final String enable_dgw_client_logging = "oc_realtimeinfra:enable_dgw_client_logging";
        public static final String enable_executor_callback = "oc_realtimeinfra:enable_executor_callback";
        public static final String enable_special_drain_handling = "oc_realtimeinfra:enable_special_drain_handling";
        public static final String http2_connection_flow_control_window = "oc_realtimeinfra:http2_connection_flow_control_window";
        public static final String http2_max_connections_per_host = "oc_realtimeinfra:http2_max_connections_per_host";
        public static final String http2_max_requests_per_connection = "oc_realtimeinfra:http2_max_requests_per_connection";
        public static final String http2_ping_interval_seconds = "oc_realtimeinfra:http2_ping_interval_seconds";
        public static final String http2_stream_flow_control_window = "oc_realtimeinfra:http2_stream_flow_control_window";
        public static final String pause_streams_on_sleep = "oc_realtimeinfra:pause_streams_on_sleep";
        public static final String pulsar_amend_interval_sec = "oc_realtimeinfra:pulsar_amend_interval_sec";
        public static final String pulsar_amend_num = "oc_realtimeinfra:pulsar_amend_num";
        public static final String pulsar_amend_with_ack = "oc_realtimeinfra:pulsar_amend_with_ack";
        public static final String pulsar_enabled = "oc_realtimeinfra:pulsar_enabled";
        public static final String pulsar_payload_interval_sec = "oc_realtimeinfra:pulsar_payload_interval_sec";
        public static final String pulsar_payload_num = "oc_realtimeinfra:pulsar_payload_num";
        public static final String pulsar_payload_size = "oc_realtimeinfra:pulsar_payload_size";
        public static final String pulsar_test_name = "oc_realtimeinfra:pulsar_test_name";
        public static final String pulsar_timeout_interval_sec = "oc_realtimeinfra:pulsar_timeout_interval_sec";
        public static final String quic_enabled = "oc_realtimeinfra:quic_enabled";
        public static final String quic_idle_timeout_sec = "oc_realtimeinfra:quic_idle_timeout_sec";
        public static final String quic_keep_alive_timeout_sec = "oc_realtimeinfra:quic_keep_alive_timeout_sec";
        public static final String reset_error_count_on_flow_status_started = "oc_realtimeinfra:reset_error_count_on_flow_status_started";
        public static final String reset_error_count_on_transport_connected = "oc_realtimeinfra:reset_error_count_on_transport_connected";
    }
}
