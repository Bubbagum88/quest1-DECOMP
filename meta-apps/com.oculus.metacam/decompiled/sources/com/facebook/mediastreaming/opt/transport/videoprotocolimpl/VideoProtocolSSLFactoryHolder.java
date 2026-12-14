package com.facebook.mediastreaming.opt.transport.videoprotocolimpl;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.debug.log.LogPrefixer;
import com.facebook.mediastreaming.opt.transport.SSLFactoryHolder;
import com.facebook.proxygen.RootCACallbacks;
import com.facebook.ssl.trustmanager.FbTrustManagerFactory;
import java.io.File;
import java.security.cert.CertificateEncodingException;
import java.security.cert.X509Certificate;
import java.util.Arrays;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class VideoProtocolSSLFactoryHolder extends SSLFactoryHolder {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public static FbTrustManagerFactory fbTrustManagerFactory;

    @Metadata
    public static final class Companion {
        @NotNull
        public final synchronized VideoProtocolSSLFactoryHolder create(@NotNull Context context) {
            if (VideoProtocolSSLFactoryHolder.fbTrustManagerFactory == null) {
                VideoProtocolSSLFactoryHolder.fbTrustManagerFactory = new FbTrustManagerFactory();
            }
            return new VideoProtocolSSLFactoryHolder(context);
        }
    }

    public VideoProtocolSSLFactoryHolder(Context context) {
        File file = new File(context.getFilesDir(), "fbtlsx_fbvp.store");
        VideoProtocolSSLFactoryHolder$rootCaCallbacks$1 videoProtocolSSLFactoryHolder$rootCaCallbacks$1 = new RootCACallbacks() { // from class: com.facebook.mediastreaming.opt.transport.videoprotocolimpl.VideoProtocolSSLFactoryHolder$rootCaCallbacks$1
            @Override // com.facebook.proxygen.RootCACallbacks
            public final byte[][] getSystemRootCAs() {
                FbTrustManagerFactory fbTrustManagerFactory2 = VideoProtocolSSLFactoryHolder.fbTrustManagerFactory;
                if (fbTrustManagerFactory2 == null) {
                    throw new IllegalStateException("Required value was null.".toString());
                }
                List asList = Arrays.asList(fbTrustManagerFactory2.getRootCAList());
                byte[][] bArr = new byte[asList.size()][];
                for (int i = 0; i < asList.size(); i++) {
                    try {
                        bArr[i] = ((X509Certificate) asList.get(i)).getEncoded();
                    } catch (CertificateEncodingException e) {
                        Class<FbTrustManagerFactory> cls = FbTrustManagerFactory.TAG;
                        if (BLog.sLoggingDelegate.isLoggable(5)) {
                            BLog.sLoggingDelegate.w(LogPrefixer.renderClass(cls), "Failed to encode Root CA", e);
                        }
                    }
                }
                return bArr;
            }
        };
        String file2 = file.toString();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(file2);
        this.mHybridData = initHybridData(file2, false, videoProtocolSSLFactoryHolder$rootCaCallbacks$1);
    }
}
