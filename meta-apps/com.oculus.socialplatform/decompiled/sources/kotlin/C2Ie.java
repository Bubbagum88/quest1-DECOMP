package kotlin;

import android.content.Context;
import android.content.res.AssetManager;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Ie, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Ie {
    public static Context A00;
    public static ArrayList<String> A01;
    public static boolean A02;

    @Nullable
    public static C2Id A00(AssetManager assetManager, String str) {
        if (str.isEmpty()) {
            return null;
        }
        try {
            assetManager.open(C03K.A0E("lib", File.separator, "libs", str)).close();
            C2Id c2Id = C2Id.EXTENSION_TO_ALGO.get(str);
            if (c2Id != null) {
                return c2Id;
            }
            throw AnonymousClass002.A05(C03K.A05("FbSoLoader unable to determine compression algorithm for ", str));
        } catch (IOException unused) {
            return null;
        }
    }
}
