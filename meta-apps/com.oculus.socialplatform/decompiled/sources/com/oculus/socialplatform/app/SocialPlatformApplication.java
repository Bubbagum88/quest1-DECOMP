package com.oculus.socialplatform.app;

import android.app.Application;
import android.content.Context;
import android.content.res.AssetManager;
import android.os.StrictMode;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.processhelper.ProcessHelper;
import com.oculus.provider.OculusContent;
import com.oculus.socialplatform.dumpservice.SocialPlatformDumpService;
import com.oculus.socialplatform.logging.SocialPlatformLoggingDelegate;
import com.oculus.socialplatform.logging.TelemetryUtils;
import java.io.File;
import java.io.IOException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass081;
import kotlin.C03K;
import kotlin.C070316u;
import kotlin.C07921kq;
import kotlin.C08551vj;
import kotlin.C0Ny;
import kotlin.C0Nz;
import kotlin.C0P1;
import kotlin.C16v;
import kotlin.C16z;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C1q1;
import kotlin.C1yq;
import kotlin.C1ys;
import kotlin.C1z4;
import kotlin.C24q;
import kotlin.C24y;
import kotlin.C2Id;
import kotlin.C2Ie;
import kotlin.C2Ig;
import kotlin.C2Iv;

/* loaded from: classes2.dex */
public class SocialPlatformApplication extends Application {
    public static final String LOG_TAG_PREFIX = "[SP] ";
    public static final String TAG = "SocialPlatformApplication";
    public C24q _UL_mInjectionContext;

    @Nullable
    public C1q1<SocialPlatformInitializer> mInitializer;
    public final C1q1<ReauthRemovalNotifToaster> mReauthRemovalNotifToaster = C1yq.A00(C1z4.A1T);

    static {
        LoggingUtil.TAG_PREFIX = LOG_TAG_PREFIX;
    }

    @Override // android.content.ContextWrapper
    public void attachBaseContext(final Context context) {
        StrictMode.ThreadPolicy allowThreadDiskWrites;
        boolean z;
        C2Id A00;
        super.attachBaseContext(context);
        synchronized (C2Ie.class) {
            C16v[] c16vArr = {null};
            if (!C2Ie.A02) {
                if (!C2Iv.A00) {
                    C2Iv.A00 = true;
                }
                try {
                    allowThreadDiskWrites = StrictMode.allowThreadDiskWrites();
                    try {
                        try {
                            synchronized (C07921kq.class) {
                                try {
                                    if (!C07921kq.A02) {
                                        boolean equals = "true".equals(C08551vj.A01("fb.running_mobilelab"));
                                        C07921kq.A03 = equals;
                                        if (equals) {
                                            Log.w("Mobilelab", "Is running Mobilelab test");
                                        }
                                        C07921kq.A02 = true;
                                    }
                                    z = C07921kq.A03;
                                } catch (Throwable th) {
                                    throw th;
                                }
                            }
                            int i = z ? 0 : 2;
                            C16z.A00(C1Ge.A0X(C03K.A05(context.getApplicationInfo().dataDir, "/app_libs")));
                            for (String str : C2Id.getLegacyCompressionOutputDirs()) {
                                C16z.A00(C1Ge.A0X(C03K.A0C(context.getApplicationInfo().dataDir, File.separator, str)));
                            }
                            if (".spk.xz".isEmpty() && ".xzs".isEmpty()) {
                                Log.w("FbSoLoader", "Native libs file not compressed. Skipping initializing compressed asset sosource directories.");
                                A00 = null;
                            } else {
                                AssetManager assets = context.getAssets();
                                A00 = C2Ie.A00(assets, ".spk.xz");
                                if (A00 == null && (A00 = C2Ie.A00(assets, ".xzs")) == null) {
                                    throw AnonymousClass002.A05(C03K.A0F("FbSoLoader unable to determine primary compression type ", ".spk.xz", " or fallback compression type ", ".xzs", "of native libs file"));
                                }
                            }
                            C070316u.A02(context, C070316u.A09, i);
                            C2Ie.A01 = AnonymousClass001.A0m();
                            C16v c16v = c16vArr[0];
                            if (c16v != null) {
                                C070316u.A03(c16v);
                                C2Ie.A01.add(c16v.toString());
                            }
                            try {
                                C070316u.A03(new AnonymousClass081(context) { // from class: X.2If
                                    {
                                        super(context, C1Ge.A0X(context.getApplicationInfo().sourceDir), "lib-assets", "^assets/lib/([^/]+)/([^/]+\\.so)$");
                                    }

                                    @Override // kotlin.AbstractC01700Hr
                                    public final byte[] A07() throws IOException {
                                        return C16z.A01(this.A04, ((AnonymousClass081) this).A00);
                                    }
                                });
                                C2Ie.A01.add("lib-assets");
                            } catch (IOException e) {
                                Log.w("FbSoLoader", "prepend SoSource lib-assets failed", e);
                            }
                            if (A00 != null) {
                                try {
                                    C2Ig c2Ig = new C2Ig(context, A00);
                                    switch (A00) {
                                        case XZ:
                                        case ZSTD:
                                        case SUPERPACK_BR:
                                        case SUPERPACK_OB:
                                            C070316u.A03(c2Ig);
                                            break;
                                        case SUPERPACK_XZ:
                                        case SUPERPACK_ZSTD:
                                            try {
                                                C070316u.A03(c2Ig);
                                                break;
                                            } catch (Throwable th2) {
                                                try {
                                                    throw th2;
                                                } catch (Throwable th3) {
                                                    throw th3;
                                                }
                                            }
                                        default:
                                            throw AnonymousClass002.A05("Unknown CompressionAlgorithm during FbSoLoader.init()");
                                    }
                                    C2Ie.A01.add(C2Id.COMMON_LIB_COMPRESSED_DIR);
                                } catch (Throwable th4) {
                                    throw th4;
                                }
                            }
                            C2Ie.A00 = context;
                            StrictMode.setThreadPolicy(allowThreadDiskWrites);
                            C2Ie.A02 = true;
                        } catch (IOException e2) {
                            Log.e("FbSoLoader", "IOException during init", e2);
                        }
                    } catch (RuntimeException e3) {
                        Log.e("FbSoLoader", "RuntimeException during init", e3);
                        throw e3;
                    }
                } catch (Throwable th5) {
                    StrictMode.setThreadPolicy(allowThreadDiskWrites);
                    C2Ie.A02 = true;
                    throw th5;
                }
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.app.Application
    public void onCreate() {
        TelemetryUtils.init(getApplicationContext());
        C0P1.A00(2);
        C0Nz socialPlatformLoggingDelegate = SocialPlatformLoggingDelegate.getInstance();
        synchronized (C0P1.class) {
            socialPlatformLoggingDelegate.setMinimumLoggingLevel(C0P1.A01.getMinimumLoggingLevel());
            C0P1.A01 = socialPlatformLoggingDelegate;
            C0Ny.A00 = C0P1.A01;
        }
        try {
            if (ProcessHelper.isInDefaultProcess2(this)) {
                DumpsysProxyClientService.register(this, SocialPlatformDumpService.class, SocialPlatformDumpService.DUMPSYS_PROVIDER_NAME);
                OculusContent.FriendList.rebuild("com.oculus.socialplatform");
                C24y.A00 = this;
                C1ys c1ys = new C1ys(this, C1z4.A1r);
                this.mInitializer = c1ys;
                ((SocialPlatformInitializer) c1ys.get()).run();
                this.mReauthRemovalNotifToaster.get().run();
            }
            super.onCreate();
        } catch (ProcessHelper.ProcessHelperException e) {
            throw C1Gf.A0H(e);
        }
    }
}
