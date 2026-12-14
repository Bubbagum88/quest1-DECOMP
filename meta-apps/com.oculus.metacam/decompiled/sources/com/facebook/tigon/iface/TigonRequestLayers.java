package com.facebook.tigon.iface;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TigonRequestLayers {
    public static final LayerInfo<?>[] ALL_LAYERS;
    public static final LayerInfo<Object> APP_NET_SESSION_ID_INFO;
    public static final LayerInfo<FacebookLoggingRequestInfo> FACEBOOK_LOGGING;
    public static final LayerInfo<Object> LIGER;
    public static final LayerInfo<RedirectRequestInfo> REDIRECT;
    public static final LayerInfo<Object> REQUEST_ANNOTATIONS;
    public static final LayerInfo<Object> REQUEST_TAGS;
    public static final LayerInfo<Object> RESTRICTIVE_LOGGING_STATUS;
    public static final LayerInfo<Object> SAMPLING_CONFIG;
    public static final LayerInfo<Object> TRIGGERED_LOGGING_INFO;
    public static final LayerInfo<Object> ZERO_RATING_INFO;

    public static class LayerInfo<T> {
    }

    static {
        LayerInfo<FacebookLoggingRequestInfo> layerInfo = new LayerInfo<>();
        FACEBOOK_LOGGING = layerInfo;
        LayerInfo<?> layerInfo2 = new LayerInfo<>();
        LIGER = layerInfo2;
        LayerInfo<RedirectRequestInfo> layerInfo3 = new LayerInfo<>();
        REDIRECT = layerInfo3;
        LayerInfo<?> layerInfo4 = new LayerInfo<>();
        SAMPLING_CONFIG = layerInfo4;
        LayerInfo<?> layerInfo5 = new LayerInfo<>();
        TRIGGERED_LOGGING_INFO = layerInfo5;
        LayerInfo<?> layerInfo6 = new LayerInfo<>();
        APP_NET_SESSION_ID_INFO = layerInfo6;
        LayerInfo<?> layerInfo7 = new LayerInfo<>();
        RESTRICTIVE_LOGGING_STATUS = layerInfo7;
        LayerInfo<?> layerInfo8 = new LayerInfo<>();
        REQUEST_ANNOTATIONS = layerInfo8;
        LayerInfo<?> layerInfo9 = new LayerInfo<>();
        REQUEST_TAGS = layerInfo9;
        LayerInfo<?> layerInfo10 = new LayerInfo<>();
        ZERO_RATING_INFO = layerInfo10;
        ALL_LAYERS = new LayerInfo[]{layerInfo, layerInfo2, layerInfo3, layerInfo4, layerInfo5, layerInfo6, layerInfo7, layerInfo8, layerInfo9, layerInfo10};
    }
}
