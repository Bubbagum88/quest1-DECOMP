package com.oculus.headlesshorizon;

import android.app.Application;
import android.content.Context;
import android.content.res.AssetManager;
import android.os.StrictMode;
import android.os.SystemClock;
import android.util.Log;
import com.facebook.endtoend.EndToEnd;
import com.oculus.base.app.ApplicationLike;
import com.oculus.common.build.BuildConstants;
import com.oculus.horizon.app.MainProcessApplicationLike;
import com.oculus.horizon.app.SecondaryProcessApplicationLike;
import com.oculus.processhelper.ProcessHelper;
import com.oculus.qplclient.QplClient;
import java.io.File;
import java.io.IOException;
import kotlin.AbstractC05740kQ;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C004705d;
import kotlin.C004805e;
import kotlin.C05610kA;
import kotlin.C05710kM;
import kotlin.C05750kR;
import kotlin.C0Fv;
import kotlin.C0N5;
import kotlin.C0k3;
import kotlin.C0k9;

/* loaded from: classes.dex */
public class HeadlessHorizonApplication extends Application {
    public static final String TAG = "HeadlessHorizonApplication";
    public ApplicationLike mDelegate;

    private ApplicationLike A00() {
        try {
            return !ProcessHelper.A00(this) ? new SecondaryProcessApplicationLike() : new MainProcessApplicationLike();
        } catch (ProcessHelper.ProcessHelperException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // android.content.ContextWrapper
    public final void attachBaseContext(Context context) {
        StrictMode.ThreadPolicy threadPolicyAllowThreadDiskWrites;
        boolean z;
        C0k3 c0k3A00;
        super.attachBaseContext(context);
        if (BuildConstants.DEBUG) {
            C0Fv.A01(this);
        }
        synchronized (C05610kA.class) {
            AbstractC05740kQ[] abstractC05740kQArr = {null};
            if (!C05610kA.A02) {
                if (!C0k9.A00) {
                    C0k9.A00 = true;
                }
                try {
                    threadPolicyAllowThreadDiskWrites = StrictMode.allowThreadDiskWrites();
                    try {
                        try {
                            synchronized (EndToEnd.class) {
                                try {
                                    if (!EndToEnd.A01) {
                                        boolean zEquals = "true".equals(C0N5.A02("fb.running_mobilelab"));
                                        EndToEnd.A02 = zEquals;
                                        if (zEquals) {
                                            Log.w("Mobilelab", "Is running Mobilelab test");
                                        }
                                        EndToEnd.A01 = true;
                                    }
                                    z = EndToEnd.A02;
                                } catch (Throwable th) {
                                    throw th;
                                }
                            }
                            int i = z ? 8 : 10;
                            C05710kM.A00(AnonymousClass000.A0D(AnonymousClass000.A0U("/app_libs", AnonymousClass000.A0e(getApplicationInfo().dataDir))));
                            for (String str : C0k3.getLegacyCompressionOutputDirs()) {
                                C05710kM.A00(AnonymousClass000.A0D(C003303x.A09(getApplicationInfo().dataDir, File.separator, str)));
                            }
                            if ("".isEmpty()) {
                                Log.w("FbSoLoader", "Native libs file not compressed. Skipping initializing compressed asset sosource directories.");
                                c0k3A00 = null;
                            } else {
                                AssetManager assets = getAssets();
                                c0k3A00 = C05610kA.A00(assets);
                                if (c0k3A00 == null && (c0k3A00 = C05610kA.A00(assets)) == null) {
                                    throw AnonymousClass001.A01(C003303x.A0D("FbSoLoader unable to determine primary compression type ", "", " or fallback compression type ", "", "of native libs file"));
                                }
                            }
                            C05750kR.A02(this, i);
                            C05610kA.A01 = AnonymousClass000.A0j();
                            AbstractC05740kQ abstractC05740kQ = abstractC05740kQArr[0];
                            if (abstractC05740kQ != null) {
                                C05750kR.A03(abstractC05740kQ);
                                C05610kA.A01.add(abstractC05740kQ.toString());
                            }
                            try {
                                C05750kR.A03(new C004805e(this) { // from class: X.03V
                                    {
                                        super(this, AnonymousClass000.A0D(this.getApplicationInfo().sourceDir), "lib-assets", "^assets/lib/([^/]+)/([^/]+\\.so)$");
                                    }

                                    @Override // kotlin.AnonymousClass083
                                    public final byte[] A07() throws IOException {
                                        return C05710kM.A01(this.A04, ((C004805e) this).A00);
                                    }
                                });
                                C05610kA.A01.add("lib-assets");
                            } catch (IOException e) {
                                Log.w("FbSoLoader", "prepend SoSource lib-assets failed", e);
                            }
                            if (c0k3A00 != null) {
                                try {
                                    C004705d c004705d = new C004705d(this, c0k3A00);
                                    switch (c0k3A00) {
                                        case XZ:
                                        case ZSTD:
                                        case SUPERPACK_BR:
                                        case SUPERPACK_OB:
                                            C05750kR.A03(c004705d);
                                            break;
                                        case SUPERPACK_XZ:
                                        case SUPERPACK_ZSTD:
                                            try {
                                                C05750kR.A03(c004705d);
                                                break;
                                            } catch (Throwable th2) {
                                                try {
                                                    throw th2;
                                                } catch (Throwable th3) {
                                                    throw th3;
                                                }
                                            }
                                        default:
                                            throw AnonymousClass001.A01("Unknown CompressionAlgorithm during FbSoLoader.init()");
                                    }
                                    C05610kA.A01.add(C0k3.COMMON_LIB_COMPRESSED_DIR);
                                } catch (Throwable th4) {
                                    throw th4;
                                }
                            }
                            C05610kA.A00 = this;
                            StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskWrites);
                            C05610kA.A02 = true;
                        } catch (IOException e2) {
                            Log.e("FbSoLoader", "IOException during init", e2);
                        }
                    } catch (RuntimeException e3) {
                        Log.e("FbSoLoader", "RuntimeException during init", e3);
                        throw e3;
                    }
                } catch (Throwable th5) {
                    StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskWrites);
                    C05610kA.A02 = true;
                    throw th5;
                }
            }
        }
    }

    @Override // android.app.Application
    public final void onCreate() {
        try {
            QplClient.getInstance();
        } catch (RuntimeException unused) {
            QplClient.init(getApplicationContext());
        }
        SystemClock.uptimeMillis();
        super.onCreate();
        synchronized (this) {
            if (this.mDelegate == null) {
                this.mDelegate = A00();
            }
        }
        this.mDelegate.A5E(this);
        SystemClock.uptimeMillis();
    }
}
