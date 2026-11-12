package X;

import android.graphics.Bitmap;
import android.os.Build;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0lR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC14820lR {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC14820lR[] A01;
    public static final EnumC14820lR A02;
    public static final EnumC14820lR A03;

    static {
        EnumC14820lR enumC14820lR = new EnumC14820lR("ARGB_8888", 0);
        A02 = enumC14820lR;
        EnumC14820lR enumC14820lR2 = new EnumC14820lR("RGBA_1010102", 1);
        A03 = enumC14820lR2;
        EnumC14820lR[] enumC14820lRArr = {enumC14820lR, enumC14820lR2, new EnumC14820lR("HARDWARE", 2)};
        A01 = enumC14820lRArr;
        A00 = C12770hQ.A00(enumC14820lRArr);
    }

    public EnumC14820lR(String str, int i) {
    }

    public static EnumC14820lR valueOf(String str) {
        return (EnumC14820lR) Enum.valueOf(EnumC14820lR.class, str);
    }

    public static EnumC14820lR[] values() {
        return (EnumC14820lR[]) A01.clone();
    }

    public final Bitmap.Config A00() {
        int iOrdinal = ordinal();
        if (iOrdinal != 0) {
            if (iOrdinal != 1) {
                if (iOrdinal == 2) {
                    return Bitmap.Config.HARDWARE;
                }
                throw C03580Fe.A00();
            }
            if (Build.VERSION.SDK_INT >= 33) {
                return Bitmap.Config.RGBA_1010102;
            }
        }
        return Bitmap.Config.ARGB_8888;
    }
}
