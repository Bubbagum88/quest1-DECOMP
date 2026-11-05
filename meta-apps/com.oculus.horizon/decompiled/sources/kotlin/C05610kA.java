package kotlin;

import android.content.Context;
import android.content.res.AssetManager;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0kA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05610kA {
    public static Context A00;
    public static ArrayList<String> A01;
    public static boolean A02;

    @Nullable
    public static C0k3 A00(AssetManager assetManager) throws IOException {
        if ("".isEmpty()) {
            return null;
        }
        try {
            assetManager.open(C003303x.A0B("lib", File.separator, "libs", "")).close();
            C0k3 c0k3 = C0k3.EXTENSION_TO_ALGO.get("");
            if (c0k3 != null) {
                return c0k3;
            }
            throw AnonymousClass001.A01(AnonymousClass000.A0U("", AnonymousClass000.A0e("FbSoLoader unable to determine compression algorithm for ")));
        } catch (IOException unused) {
            return null;
        }
    }
}
