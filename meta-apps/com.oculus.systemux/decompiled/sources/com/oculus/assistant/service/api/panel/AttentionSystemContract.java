package com.oculus.assistant.service.api.panel;

/* loaded from: classes.dex */
public class AttentionSystemContract {
    public static final int DEFAULT_DURATION = 7000;
    public static final String DEFAULT_ICON_NAME = "png_seq_attn_branded_listening_intro_00044";
    public static final String EXTRA_DATA = "data";
    public static final String KEY_ANIMATE = "animate";
    public static final String KEY_ATTENTION_SYSTEM_VERSION = "attention-system-version";
    public static final String KEY_CAPTION = "caption";
    public static final String KEY_CAPTION_BG_COLOR = "caption_bg_color";
    public static final String KEY_CAPTION_TEXT_COLOR = "caption_text_color";
    public static final String KEY_CAPTION_TEXT_SIZE = "caption_text_size";
    public static final String KEY_CAPTION_WINDOW_COLOR = "caption_window_color";
    public static final String KEY_DURATION = "duration";
    public static final String KEY_HIT_TESTABLE = "hit-testable";
    public static final String KEY_INTERACTION_ID = "interaction_id";
    public static final String KEY_MESSAGE = "message";
    public static final String KEY_STATE = "state";
    public static final String KEY_STATE_ICON = "state-icon";
    public static final String KEY_STATE_ICON_PADDING = "state-icon-padding";
    public static final String KEY_STATE_IMAGE = "state-image";
    public static final String KEY_SUBMESSAGE = "submessage";
    public static final String KEY_TYPEFACE = "typeface";

    public enum AttentionSystemVersion {
        ATTENTION_SYSTEM_V1,
        ATTENTION_SYSTEM_V2
    }

    public static final class States {
        public static final String CAPTION = "CAPTION";
        public static final String ERROR = "ERROR";
        public static final String IDLE = "IDLE";
        public static final String INITIALIZING = "INITIALIZING";
        public static final String LISTENING = "LISTENING";
        public static final String RESPONDING = "RESPONDING";
        public static final String SUCCESS = "SUCCESS";
        public static final String THINKING = "THINKING";
        public static final String TRANSCRIPTION = "TRANSCRIPTION";
    }

    public static final class XmlLayout {
        public static final String BINDINGS = "bindings";
        public static final String CLASS_NAME = "class_name";
        public static final String EXPANDED_LAYOUT_ON_CLICK = "expanded_layout_on_click";
        public static final String LAYOUT_NAME = "layout_name";
        public static final String METHOD_NAME = "method_name";
        public static final String METHOD_VALUE = "method_value";
        public static final String METHOD_VALUE_RESOURCE_TYPE = "method_value_type";
        public static final String VIEW_ID = "view_id";
        public static final String XML = "xml";
    }
}
