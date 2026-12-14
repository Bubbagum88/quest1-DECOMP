package kotlin;

import android.database.Cursor;
import androidx.annotation.Nullable;

/* renamed from: X.2lL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10592lL implements C2pU {
    public final String A00;

    @Nullable
    public final Object[] A01;

    public static Cursor A00(C11342oi c11342oi, String str) {
        return c11342oi.A7c(new C10592lL(str, null));
    }

    @Override // kotlin.C2pU
    public final void A1P(InterfaceC10602lM interfaceC10602lM) {
        double floatValue;
        long A06;
        int A07;
        Object[] objArr = this.A01;
        if (objArr != null) {
            int length = objArr.length;
            int i = 0;
            while (i < length) {
                Object obj = objArr[i];
                i++;
                if (obj == null) {
                    interfaceC10602lM.A1N(i);
                } else if (obj instanceof byte[]) {
                    interfaceC10602lM.A1K(i, (byte[]) obj);
                } else {
                    if (obj instanceof Float) {
                        floatValue = ((Float) obj).floatValue();
                    } else if (obj instanceof Double) {
                        floatValue = ((Double) obj).doubleValue();
                    } else {
                        if (obj instanceof Long) {
                            A06 = C1Ge.A06(obj);
                        } else {
                            if (obj instanceof Integer) {
                                A07 = C1Gc.A07(obj);
                            } else if (obj instanceof Short) {
                                A07 = ((Short) obj).shortValue();
                            } else if (obj instanceof Byte) {
                                A07 = ((Byte) obj).byteValue();
                            } else if (obj instanceof String) {
                                interfaceC10602lM.A1O(i, (String) obj);
                            } else {
                                if (!(obj instanceof Boolean)) {
                                    StringBuilder A0h = AnonymousClass001.A0h(obj, "Cannot bind ");
                                    A0h.append(" at index ");
                                    A0h.append(i);
                                    throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" Supported types: null, byte[], float, double, long, int, short, byte, string", A0h));
                                }
                                A06 = AnonymousClass001.A1Y(obj) ? 1L : 0L;
                            }
                            A06 = A07;
                        }
                        interfaceC10602lM.A1M(i, A06);
                    }
                    interfaceC10602lM.A1L(i, floatValue);
                }
            }
        }
    }

    @Override // kotlin.C2pU
    public final String A4P() {
        return this.A00;
    }

    public C10592lL(String str, @Nullable Object[] objArr) {
        this.A00 = str;
        this.A01 = objArr;
    }
}
