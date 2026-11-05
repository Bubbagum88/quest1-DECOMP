package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1sK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1sK {
    public static final String[] A01 = new String[0];

    @Nullable
    public static final String A00 = System.getProperty("scenario", null);

    public static String[] A00(String str) {
        return (str == null || str.isEmpty()) ? A01 : str.split(",,,");
    }
}
