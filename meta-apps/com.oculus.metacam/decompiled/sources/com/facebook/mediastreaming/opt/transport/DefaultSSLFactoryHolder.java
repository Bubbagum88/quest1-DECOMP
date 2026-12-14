package com.facebook.mediastreaming.opt.transport;

import android.content.Context;
import com.facebook.mediastreaming.opt.transport.videoprotocolimpl.VideoProtocolSSLFactoryHolder;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class DefaultSSLFactoryHolder {

    @NotNull
    public static final DefaultSSLFactoryHolder INSTANCE = new DefaultSSLFactoryHolder();

    @JvmStatic
    @NotNull
    public static final synchronized SSLFactoryHolder create(@NotNull Context context) {
        VideoProtocolSSLFactoryHolder create;
        synchronized (DefaultSSLFactoryHolder.class) {
            create = VideoProtocolSSLFactoryHolder.Companion.create(context);
        }
        return create;
    }
}
