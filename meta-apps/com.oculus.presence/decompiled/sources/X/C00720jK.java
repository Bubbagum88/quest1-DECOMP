package X;

import android.content.Context;
import java.lang.reflect.Field;
import java.util.Arrays;
import java.util.Collection;
import org.json.JSONArray;

/* renamed from: X.0jK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00720jK extends C0Hr {
    public Object A00;
    public Field A01;
    public Field A02;
    public Field A03;
    public Field A04;
    public final Context A05;

    public static JSONArray A00(C00720jK c00720jK, Field field) {
        try {
            int[] iArr = (int[]) field.get(c00720jK.A00);
            return iArr != null ? new JSONArray((Collection) Arrays.asList(iArr)) : new JSONArray();
        } catch (Throwable unused) {
            return new JSONArray();
        }
    }

    public C00720jK(Context context) {
        super(context.getApplicationContext());
        this.A00 = null;
        this.A05 = context.getApplicationContext();
    }
}
