package com.facebook.tigon.iface;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TigonRequestLayers {
    public static final LayerInfo<FacebookLoggingRequestInfo> FACEBOOK_LOGGING = new LayerInfo<>();
    public static final LayerInfo<Object> LIGER = new LayerInfo<>();
    public static final LayerInfo<RedirectRequestInfo> REDIRECT = new LayerInfo<>();
    public static final LayerInfo<Object> SAMPLING_CONFIG = new LayerInfo<>();
    public static final LayerInfo<Object> TRIGGERED_LOGGING_INFO = new LayerInfo<>();
    public static final LayerInfo<Object> APP_NET_SESSION_ID_INFO = new LayerInfo<>();
    public static final LayerInfo<Object> RESTRICTIVE_LOGGING_STATUS = new LayerInfo<>();
    public static final LayerInfo<Object> REQUEST_ANNOTATIONS = new LayerInfo<>();
    public static final LayerInfo<Object> REQUEST_TAGS = new LayerInfo<>();
    public static final LayerInfo<Object> ZERO_RATING_INFO = new LayerInfo<>();
    static final LayerInfo<?>[] ALL_LAYERS = {FACEBOOK_LOGGING, LIGER, REDIRECT, SAMPLING_CONFIG, TRIGGERED_LOGGING_INFO, APP_NET_SESSION_ID_INFO, RESTRICTIVE_LOGGING_STATUS, REQUEST_ANNOTATIONS, REQUEST_TAGS, ZERO_RATING_INFO};

    public static class LayerInfo<T> {
    }
}
