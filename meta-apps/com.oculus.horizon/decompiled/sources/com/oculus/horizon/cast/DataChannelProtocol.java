package com.oculus.horizon.cast;

/* loaded from: classes2.dex */
public class DataChannelProtocol {
    public static String TAG = "DataChannelProtocol";

    public static class Ids {
        public static final int CASTING_STOPPED = 20002;
        public static final int CASTING_TO_WEB_CHANGE_MIC_STATUS = 20001;
        public static final int HELLO = 1;
        public static final int SYSTEM_MIC_MUTE_STATUS_CHANGED = 25001;
        public static final int VR_CAMERA_AVAILABILITY_PING = 30009;
        public static final int VR_CAMERA_AVAILABILITY_PONG = 35009;
        public static final int VR_CAMERA_CONTROLLER_POSE_REQ = 30002;
        public static final int VR_CAMERA_CONTROLLER_POSE_RES = 35002;
        public static final int VR_CAMERA_CONTROLLER_POSE_STREAM_EVENT = 35003;
        public static final int VR_CAMERA_METADATA = 30001;
        public static final int VR_CAMERA_START_STREAM_CONTROLLER_POSE_CMD = 30003;
        public static final int VR_CAMERA_STOP_STREAM_CONTROLLER_POSE_CMD = 30004;
        public static final int VR_CAMERA_UPDATE_CURRENT_MODE_REQ = 30007;
        public static final int VR_CAMERA_UPDATE_VR_CAMERA_EXTRINSICS_CMD = 30006;
    }

    public static class Keys {
        public static final String ID = "id";
        public static final String PAYLOAD = "payload";
    }

    public static class PayloadNames {
        public static final String PAYLOAD_KEY_CASTING_MIC_STATUS_CHANGE = "enable_mic_for_casting";
        public static final String PAYLOAD_KEY_CASTING_TO_WEB_WITH_MIC_MC = "casting_to_web_with_mic_mc";
        public static final String PAYLOAD_KEY_HMD_SYSTEM_MIC_MUTED = "hmd_system_mic_muted";
        public static final String PAYLOAD_KEY_VR_CAMERA_METADATA = "vr_camera_metadata";
    }
}
