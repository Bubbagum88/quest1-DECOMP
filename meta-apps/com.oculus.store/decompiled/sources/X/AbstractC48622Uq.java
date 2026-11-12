package X;

import X.AbstractC48622Uq;
import X.C2V1;
import com.facebook.common.dextricks.StringTreeSet;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Map;

/* renamed from: X.2Uq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC48622Uq<MessageType extends AbstractC48622Uq<MessageType, BuilderType>, BuilderType extends C2V1<MessageType, BuilderType>> extends C2V0<MessageType, BuilderType> {
    public static Map<Object, AbstractC48622Uq<?, ?>> A02 = AnonymousClass000.A10();
    public int A00 = -1;
    public C2UJ A01 = C2UJ.A05;

    public static Object A00(Object method, Method object, Object... params) throws Throwable {
        try {
            return object.invoke(method, params);
        } catch (IllegalAccessException e) {
            throw AnonymousClass000.A0e("Couldn't use Java reflection to implement protocol message reflection.", e);
        } catch (InvocationTargetException e2) {
            Throwable cause = e2.getCause();
            if ((cause instanceof RuntimeException) || (cause instanceof Error)) {
                throw cause;
            }
            throw AnonymousClass000.A0e("Unexpected exception thrown by generated accessor method.", cause);
        }
    }

    public final Object A03(Integer num) {
        C2VJ c2vj;
        C2VJ c2vj2;
        C2VJ c2vj3;
        if (this instanceof C48762Ve) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                    return null;
                case 2:
                    return new C2V6(C48762Ve.A01, "\u0001\n\u0000\u0001\u0001\n\n\u0000\u0000\u0000\u0001ဈ\u0000\u0002ဈ\u0001\u0003ဈ\u0002\u0004ဂ\u0003\u0005ဂ\u0004\u0006ဈ\u0005\u0007ဈ\u0006\bဈ\u0007\tဈ\b\nဈ\t", new Object[]{"bitField0_", "oldConnectionState_", "currentConnetionState_", "connectedClients_", "duration_", "apiName_", "requestId_", "exception_", "ocmsVersion_", "currentConnectionState_", "apiIdentifier_"});
                case 3:
                    return new C48762Ve();
                case 4:
                    return new C2V1() { // from class: X.2Vh
                        {
                            C48762Ve c48762Ve = C48762Ve.A01;
                        }
                    };
                case 5:
                    return C48762Ve.A01;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    C2VJ c2vj4 = C48762Ve.A02;
                    if (c2vj4 != null) {
                        return c2vj4;
                    }
                    synchronized (C48762Ve.class) {
                        c2vj3 = C48762Ve.A02;
                        if (c2vj3 == null) {
                            C2VS c2vs = C2VJ.A01;
                            c2vj3 = new C2VJ(C48762Ve.A01);
                            C48762Ve.A02 = c2vj3;
                        }
                    }
                    return c2vj3;
                default:
                    throw new UnsupportedOperationException();
            }
        }
        boolean z = this instanceof C48772Vf;
        int iIntValue = num.intValue();
        if (z) {
            switch (iIntValue) {
                case 0:
                    return (byte) 1;
                case 1:
                    return null;
                case 2:
                    return new C2V6(C48772Vf.A01, "\u0001\u000b\u0000\u0001\u0001\u000b\u000b\u0000\u0000\u0000\u0001ဈ\u0000\u0002ဈ\u0001\u0003ဈ\u0002\u0004ဂ\u0003\u0005ဂ\u0004\u0006ဈ\u0005\u0007ဈ\u0006\bဈ\u0007\tဈ\b\nဈ\t\u000bဈ\n", new Object[]{"bitField0_", "oldConnectionState_", "currentConnetionState_", "connectedClients_", "duration_", "apiName_", "requestId_", "exception_", "ocmsVersion_", "currentConnectionState_", "apiIdentifier_", "targetProcess_"});
                case 3:
                    return new C48772Vf();
                case 4:
                    return new C2V1() { // from class: X.2Vg
                        {
                            C48772Vf c48772Vf = C48772Vf.A01;
                        }
                    };
                case 5:
                    return C48772Vf.A01;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    C2VJ c2vj5 = C48772Vf.A02;
                    if (c2vj5 != null) {
                        return c2vj5;
                    }
                    synchronized (C48772Vf.class) {
                        c2vj2 = C48772Vf.A02;
                        if (c2vj2 == null) {
                            C2VS c2vs2 = C2VJ.A01;
                            c2vj2 = new C2VJ(C48772Vf.A01);
                            C48772Vf.A02 = c2vj2;
                        }
                    }
                    return c2vj2;
                default:
                    throw new UnsupportedOperationException();
            }
        }
        switch (iIntValue) {
            case 0:
                return (byte) 1;
            case 1:
                return null;
            case 2:
                return new C2V6(C48752Vd.A01, "\u0001\n\u0000\u0001\u0001\n\n\u0000\u0000\u0000\u0001ဈ\u0000\u0002ဈ\u0001\u0003ဈ\u0002\u0004ဂ\u0003\u0005ဂ\u0004\u0006ဈ\u0005\u0007ဈ\u0006\bဈ\u0007\tဈ\b\nဈ\t", new Object[]{"bitField0_", "oldConnectionState_", "currentConnetionState_", "connectedClients_", "duration_", "apiName_", "requestId_", "exception_", "ocmsVersion_", "currentConnectionState_", "apiIdentifier_"});
            case 3:
                return new C48752Vd();
            case 4:
                return new C2V1() { // from class: X.2Vc
                    {
                        C48752Vd c48752Vd = C48752Vd.A01;
                    }
                };
            case 5:
                return C48752Vd.A01;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                C2VJ c2vj6 = C48752Vd.A02;
                if (c2vj6 != null) {
                    return c2vj6;
                }
                synchronized (C48752Vd.class) {
                    c2vj = C48752Vd.A02;
                    if (c2vj == null) {
                        C2VS c2vs3 = C2VJ.A01;
                        c2vj = new C2VJ(C48752Vd.A01);
                        C48752Vd.A02 = c2vj;
                    }
                }
                return c2vj;
            default:
                throw new UnsupportedOperationException();
        }
    }

    public final void A04() {
        C48652Ut.A02.A00(getClass()).ACV(this);
        this.A00 &= Integer.MAX_VALUE;
    }

    public final boolean equals(Object other) {
        Class<?> cls;
        if (this == other) {
            return true;
        }
        if (other == null || (cls = getClass()) != other.getClass()) {
            return false;
        }
        return C48652Ut.A02.A00(cls).A4d(this, other);
    }

    public final int hashCode() {
        if (AnonymousClass002.A1I(this.A00 & AbstractC48602Uo.MUTABLE_FLAG_MASK)) {
            return C48652Ut.A02.A00(getClass()).AAt(this);
        }
        int i = super.A00;
        if (i != 0) {
            return i;
        }
        int iAAt = C48652Ut.A02.A00(getClass()).AAt(this);
        super.A00 = iAAt;
        return iAAt;
    }

    public final String toString() {
        String string = super.toString();
        char[] cArr = AbstractC41731zM.A00;
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append("# ");
        sbA0l.append(string);
        AbstractC41731zM.A00(this, sbA0l, 0);
        return sbA0l.toString();
    }
}
