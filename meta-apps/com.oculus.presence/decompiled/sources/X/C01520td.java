package X;

import android.content.Context;
import android.content.res.AssetManager;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;

/* renamed from: X.0td, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01520td {
    public static Context A00;
    public static ArrayList A01;
    public static boolean A02;

    public static EnumC01530tk A00(AssetManager assetManager, String str) {
        if (str.isEmpty()) {
            return null;
        }
        try {
            assetManager.open(C00170Hu.A0D("lib", File.separator, "libs", str)).close();
            EnumC01530tk enumC01530tk = (EnumC01530tk) EnumC01530tk.A00.get(str);
            if (enumC01530tk != null) {
                return enumC01530tk;
            }
            throw AnonymousClass003.A0P(AnonymousClass000.A0k(str, AnonymousClass000.A0n("FbSoLoader unable to determine compression algorithm for ")));
        } catch (IOException unused) {
            return null;
        }
    }
}
