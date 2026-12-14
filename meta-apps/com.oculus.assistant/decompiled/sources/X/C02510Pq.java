package X;

import android.content.Context;
import android.content.res.AssetManager;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;

/* renamed from: X.0Pq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02510Pq {
    public static Context A00;
    public static ArrayList A01;
    public static boolean A02;

    public static C0PV A00(AssetManager assetManager, String str) {
        if (str.isEmpty()) {
            return null;
        }
        try {
            assetManager.open(AnonymousClass002.A08("lib", File.separator, "libs", str)).close();
            C0PV c0pv = (C0PV) C0PV.EXTENSION_TO_ALGO.get(str);
            if (c0pv != null) {
                return c0pv;
            }
            throw new RuntimeException(AnonymousClass000.A0G(str, AnonymousClass000.A0N("FbSoLoader unable to determine compression algorithm for ")));
        } catch (IOException unused) {
            return null;
        }
    }
}
