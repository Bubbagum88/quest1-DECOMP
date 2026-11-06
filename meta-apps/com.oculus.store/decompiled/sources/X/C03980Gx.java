package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.0Gx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03980Gx implements InterfaceC25241Hs, C2O2 {
    public final int $t;

    public C03980Gx(int i) {
        this.$t = i;
    }

    @Override // X.C2O2
    public final Object ABF(Object obj, Object obj2) {
        int iIntValue;
        Number number;
        switch (this.$t) {
            case 0:
                String str = (String) obj;
                C12060fs.A0P(str, 0);
                C12060fs.A0P(obj2, 1);
                if (str.length() == 0) {
                    return obj2.toString();
                }
                StringBuilder sb = new StringBuilder();
                sb.append(str);
                sb.append(", ");
                sb.append(obj2);
                return sb.toString();
            case 1:
                InterfaceC31911fw interfaceC31911fw = (InterfaceC31911fw) obj;
                InterfaceC32671hG interfaceC32671hG = (InterfaceC32671hG) obj2;
                C12060fs.A0P(interfaceC31911fw, 0);
                C12060fs.A0P(interfaceC32671hG, 1);
                InterfaceC31911fw interfaceC31911fwACn = interfaceC31911fw.ACn(interfaceC32671hG.A7s());
                C31781fj c31781fj = C31781fj.A00;
                if (interfaceC31911fwACn == c31781fj) {
                    return interfaceC32671hG;
                }
                C32501gw c32501gw = InterfaceC32511gx.A00;
                InterfaceC32671hG interfaceC32671hGA5E = interfaceC31911fwACn.A5E(c32501gw);
                if (interfaceC32671hGA5E == null) {
                    return new C32661hF(interfaceC32671hG, interfaceC31911fwACn);
                }
                InterfaceC31911fw interfaceC31911fwACn2 = interfaceC31911fwACn.ACn(c32501gw);
                return interfaceC31911fwACn2 == c31781fj ? new C32661hF(interfaceC32671hGA5E, interfaceC32671hG) : new C32661hF(interfaceC32671hGA5E, new C32661hF(interfaceC32671hG, interfaceC31911fwACn2));
            case 2:
                return Boolean.valueOf(((Boolean) obj).booleanValue());
            case 3:
                return ((InterfaceC31911fw) obj).AIe((InterfaceC31911fw) obj2);
            case 4:
                return Boolean.valueOf(C12060fs.areEqual(obj, obj2));
            case 5:
                return Integer.valueOf(((Number) obj).intValue() + 1);
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                if (!(obj2 instanceof InterfaceC32731hM)) {
                    return obj;
                }
                if (!(obj instanceof Integer) || (number = (Number) obj) == null) {
                    iIntValue = 1;
                } else {
                    iIntValue = number.intValue();
                    if (iIntValue == 0) {
                        return obj2;
                    }
                }
                return Integer.valueOf(iIntValue + 1);
            case 7:
                if (obj == null) {
                    obj = null;
                    if (obj2 instanceof InterfaceC32731hM) {
                        return obj2;
                    }
                }
                return obj;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                C32721hL c32721hL = (C32721hL) obj;
                InterfaceC32671hG interfaceC32671hG2 = (InterfaceC32671hG) obj2;
                if (interfaceC32671hG2 instanceof InterfaceC32731hM) {
                    InterfaceC32731hM<Object> interfaceC32731hM = (InterfaceC32731hM) interfaceC32671hG2;
                    C32701hJ c32701hJ = (C32701hJ) interfaceC32731hM;
                    ThreadLocal<T> threadLocal = c32701hJ.A01;
                    Object obj3 = threadLocal.get();
                    threadLocal.set(c32701hJ.A00);
                    Object[] objArr = c32721hL.A02;
                    int i = c32721hL.A00;
                    objArr[i] = obj3;
                    InterfaceC32731hM<Object>[] interfaceC32731hMArr = c32721hL.A03;
                    c32721hL.A00 = i + 1;
                    interfaceC32731hMArr[i] = interfaceC32731hM;
                }
                return c32721hL;
            default:
                return null;
        }
    }
}
