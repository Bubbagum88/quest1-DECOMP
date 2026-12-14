package X;

import java.util.Arrays;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1KI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1KI extends C1KG {
    public static final C1KR A04 = new C1KR("PresenceStreamAmendment");
    public static final C1KF A00 = new C1KF("additionalContacts", (byte) 12, 1);
    public static final C1KF A02 = new C1KF("pollingModeAmendment", (byte) 12, 2);
    public static final C1KF A03 = new C1KF("presenceReportingAmendment", (byte) 12, 3);
    public static final C1KF A01 = new C1KF("contextualPresenceReportingAmendment", (byte) 12, 4);
    public static final Map A05 = AnonymousClass001.A11();

    public final boolean equals(Object obj) {
        C1KG c1kg;
        if ((obj instanceof C1KI) && (c1kg = (C1KG) obj) != null && getClass() == c1kg.getClass()) {
            if (c1kg == this) {
                return true;
            }
            if (this.setField_ == c1kg.setField_) {
                Object obj2 = this.value_;
                if (obj2 != null) {
                    Object obj3 = c1kg.value_;
                    if (obj3 != null) {
                        if (obj2 == obj3) {
                            return true;
                        }
                        if ((obj2 instanceof byte[]) && (obj3 instanceof byte[])) {
                            byte[] bArr = (byte[]) obj2;
                            byte[] bArr2 = (byte[]) obj3;
                            if (bArr != null) {
                                return Arrays.equals(bArr, bArr2);
                            }
                            if (bArr2 == null) {
                                return true;
                            }
                        } else {
                            if ((obj2.getClass() == obj3.getClass() && ((obj2 instanceof String) || (obj2 instanceof Boolean) || (obj2 instanceof Byte) || (obj2 instanceof Short) || (obj2 instanceof Integer) || (obj2 instanceof Long) || (obj2 instanceof Double) || (obj2 instanceof Float))) || (obj2 instanceof C1KH) || (obj2 instanceof C0uY)) {
                                return obj2.equals(obj3);
                            }
                            if ((obj2 instanceof Map) && (obj3 instanceof Map)) {
                                Map map = (Map) obj2;
                                if (map != null) {
                                    return map.equals(obj3);
                                }
                            } else if ((obj2 instanceof List) && (obj3 instanceof List)) {
                                List list = (List) obj2;
                                if (list != null) {
                                    return list.equals(obj3);
                                }
                            } else {
                                if (!(obj2 instanceof Set) || !(obj3 instanceof Set)) {
                                    StringBuilder A0m = AnonymousClass000.A0m(obj2, "Don't know how to compare ");
                                    A0m.append(" and ");
                                    A0m.append(obj3);
                                    throw new IllegalAccessError(AnonymousClass000.A0k(" which is odd, because nothing should be calling me on types I don't understand", A0m));
                                }
                                Set set = (Set) obj2;
                                if (set != null) {
                                    return set.equals(obj3);
                                }
                            }
                        }
                        return false;
                    }
                } else if (c1kg.value_ == null) {
                    return true;
                }
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.deepHashCode(new Object[]{Integer.valueOf(this.setField_), this.value_});
    }
}
