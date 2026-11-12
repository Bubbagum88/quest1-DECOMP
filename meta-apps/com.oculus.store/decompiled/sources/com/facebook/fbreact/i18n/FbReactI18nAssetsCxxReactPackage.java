package com.facebook.fbreact.i18n;

import X.AbstractC25841Lg;
import X.C38801sK;
import android.content.Context;
import com.facebook.jni.HybridData;
import com.facebook.react.runtime.cxxreactpackage.CxxReactPackage;
import com.oculus.store.R;
import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public class FbReactI18nAssetsCxxReactPackage extends CxxReactPackage {
    public static final FbReactI18nAssetsCxxReactPackage $redex_init_class = null;

    static {
        C38801sK.loadLibrary("fbreacti18ncxxreactpackage");
    }

    public FbReactI18nAssetsCxxReactPackage(Context context, int i) {
        super(initHybrid(context, 0, R.raw.currency_format_config, R.raw.date_format_config, R.raw.number_format_config, i, ""));
    }

    /* JADX WARN: Not initialized variable reg: 5, insn: 0x0048: MOVE (r6 I:??[OBJECT, ARRAY]) = (r5 I:??[OBJECT, ARRAY]), block:B:24:0x0048 */
    public static ByteBuffer getAsset(Context context, int i) throws Throwable {
        InputStream inputStream;
        InputStream inputStreamOpenRawResource;
        InputStream inputStream2 = null;
        try {
            if (i == 0) {
                return null;
            }
            try {
                inputStreamOpenRawResource = context.getResources().openRawResource(i);
                try {
                    int iAvailable = inputStreamOpenRawResource.available();
                    int i2 = iAvailable + 1;
                    ByteBuffer byteBufferAllocateDirect = ByteBuffer.allocateDirect(i2);
                    if (inputStreamOpenRawResource.read(byteBufferAllocateDirect.array(), byteBufferAllocateDirect.arrayOffset(), i2) != iAvailable) {
                        throw new RuntimeException("stream.available is incorrect and so are your assumptions");
                    }
                    byteBufferAllocateDirect.put(iAvailable, (byte) 0);
                    try {
                        inputStreamOpenRawResource.close();
                    } catch (IOException unused) {
                    }
                    return byteBufferAllocateDirect;
                } catch (IOException e) {
                    e = e;
                    AbstractC25841Lg.A08("ReactNative", "Unable to process I18n asset", e);
                    if (inputStreamOpenRawResource != null) {
                        try {
                            inputStreamOpenRawResource.close();
                        } catch (IOException unused2) {
                        }
                    }
                    return null;
                }
            } catch (IOException e2) {
                e = e2;
                inputStreamOpenRawResource = null;
            } catch (Throwable th) {
                th = th;
                if (inputStream2 != null) {
                    try {
                        inputStream2.close();
                    } catch (IOException unused3) {
                    }
                }
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
            inputStream2 = inputStream;
        }
    }

    public static native HybridData initHybrid(Context context, int i, int i2, int i3, int i4, int i5, String str);
}
