package X;

import kotlin.text.StringsKt__StringNumberConversionsKt;

/* renamed from: X.19y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* synthetic */ class C025419y {
    public static final long A00(long j, long j2, long j3, String str) {
        String A0l;
        try {
            String property = System.getProperty(str);
            if (property != null) {
                Long longOrNull = StringsKt__StringNumberConversionsKt.toLongOrNull(property);
                if (longOrNull != null) {
                    long longValue = longOrNull.longValue();
                    if (j2 <= longValue && longValue <= j3) {
                        return longValue;
                    }
                    StringBuilder A0n = AnonymousClass000.A0n("System property '");
                    A0n.append(str);
                    A0n.append("' should be in range ");
                    A0n.append(j2);
                    A0n.append("..");
                    A0n.append(j3);
                    A0n.append(", but is '");
                    A0n.append(longValue);
                    A0l = AnonymousClass000.A0l(A0n, '\'');
                } else {
                    StringBuilder A0n2 = AnonymousClass000.A0n("System property '");
                    A0n2.append(str);
                    A0n2.append("' has unrecognized value '");
                    A0n2.append(property);
                    A0l = AnonymousClass000.A0l(A0n2, '\'');
                }
                throw AnonymousClass000.A0Z(A0l);
            }
        } catch (SecurityException unused) {
        }
        return j;
    }
}
