package X;

import java.util.Arrays;

/* renamed from: X.0I6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0I6 {
    public static final void A00(String str, String str2, Throwable th) {
        try {
            C18D.A06(str, AbstractC10410d4.A0G("[AI] ", str2), th);
        } catch (Exception unused) {
        }
    }

    public static final void A01(String str, String str2, Object... objArr) {
        try {
            C18D.A0D(str, AbstractC10410d4.A0G("[AI] ", str2), Arrays.copyOf(objArr, objArr.length));
        } catch (Exception unused) {
        }
    }
}
