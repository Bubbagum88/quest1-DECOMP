package X;

import X.AbstractC48602Uo;
import X.C2V2;
import com.facebook.common.dextricks.StringTreeSet;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.2Uo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC48602Uo<MessageType extends AbstractC48602Uo<MessageType, BuilderType>, BuilderType extends C2V2<MessageType, BuilderType>> extends AbstractC48712Uz<MessageType, BuilderType> {
    public static final int MEMOIZED_SERIALIZED_SIZE_MASK = Integer.MAX_VALUE;
    public static final int MUTABLE_FLAG_MASK = Integer.MIN_VALUE;
    public static final int UNINITIALIZED_HASH_CODE = 0;
    public static final int UNINITIALIZED_SERIALIZED_SIZE = Integer.MAX_VALUE;
    public static Map<Class<?>, AbstractC48602Uo<?, ?>> defaultInstanceMap = new ConcurrentHashMap();
    public int memoizedSerializedSize = -1;
    public C2UV unknownFields = C2UV.A05;

    /* JADX WARN: Incorrect types in method signature: <T:LX/2Uo<TT;*>;>(TT;LX/1z9;LX/2VI;)TT; */
    public static AbstractC48602Uo A00(AbstractC41601z9 defaultInstance, C2VI data, AbstractC48602Uo extensionRegistry) throws Throwable {
        C41611zA c41611zA = (C41611zA) defaultInstance;
        byte[] bArr = c41611zA.bytes;
        int iA06 = c41611zA.A06();
        int iA02 = c41611zA.A02();
        C2UQ c2uq = new C2UQ(bArr, iA06, iA02);
        try {
            c2uq.A0N(iA02);
            AbstractC48602Uo abstractC48602UoA01 = A01(c2uq, data, extensionRegistry);
            try {
                c2uq.A0X(0);
                A04(abstractC48602UoA01);
                return abstractC48602UoA01;
            } catch (C2UU e) {
                e.unfinishedMessage = abstractC48602UoA01;
                throw e;
            }
        } catch (C2UU e2) {
            throw new IllegalArgumentException(e2);
        }
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/2Uo<TT;*>;>(TT;LX/2Uu;LX/2VI;)TT; */
    public static AbstractC48602Uo A01(AbstractC48662Uu instance, C2VI input, AbstractC48602Uo extensionRegistry) throws Throwable {
        C2UU e;
        AbstractC48602Uo abstractC48602Uo = (AbstractC48602Uo) extensionRegistry.A0B(C1VU.A0N);
        try {
            InterfaceC48682Uw interfaceC48682UwA00 = C48642Us.A02.A00(abstractC48602Uo.getClass());
            C48592Un c48592Un = instance.A01;
            if (c48592Un == null) {
                c48592Un = new C48592Un(instance);
            }
            interfaceC48682UwA00.ACh(c48592Un, input, abstractC48602Uo);
            interfaceC48682UwA00.ACV(abstractC48602Uo);
            return abstractC48602Uo;
        } catch (C2UU e2) {
            e = e2;
            if (e.wasThrownFromInputStream) {
                C2UU c2uu = new C2UU(e.getMessage(), e);
                c2uu.unfinishedMessage = null;
                e = c2uu;
            }
            e.unfinishedMessage = abstractC48602Uo;
            throw e;
        } catch (C2VU e3) {
            C2UU c2uu2 = new C2UU(e3.getMessage());
            c2uu2.unfinishedMessage = null;
            c2uu2.unfinishedMessage = abstractC48602Uo;
            throw c2uu2;
        } catch (IOException e4) {
            if (e4.getCause() instanceof C2UU) {
                throw e4.getCause();
            }
            e = new C2UU(e4.getMessage(), e4);
            e.unfinishedMessage = null;
            e.unfinishedMessage = abstractC48602Uo;
            throw e;
        } catch (RuntimeException e5) {
            if (e5.getCause() instanceof C2UU) {
                throw e5.getCause();
            }
            throw e5;
        }
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/2Uo<TT;*>;>(TT;[BLX/2VI;)TT; */
    public static AbstractC48602Uo A02(C2VI defaultInstance, AbstractC48602Uo data, byte[] extensionRegistry) throws Throwable {
        C2UU c2uuA01;
        C2UU e;
        AbstractC48602Uo abstractC48602Uo = data;
        int length = extensionRegistry.length;
        if (length != 0) {
            abstractC48602Uo = (AbstractC48602Uo) data.A0B(C1VU.A0N);
            try {
                InterfaceC48682Uw interfaceC48682UwA00 = C48642Us.A02.A00(abstractC48602Uo.getClass());
                interfaceC48682UwA00.ACi(new C2VL(defaultInstance), abstractC48602Uo, extensionRegistry, 0, length);
                interfaceC48682UwA00.ACV(abstractC48602Uo);
            } catch (C2UU e2) {
                e = e2;
                if (e.wasThrownFromInputStream) {
                    c2uuA01 = new C2UU(e.getMessage(), e);
                    c2uuA01.unfinishedMessage = null;
                    e = c2uuA01;
                }
                e.unfinishedMessage = abstractC48602Uo;
                throw e;
            } catch (C2VU e3) {
                c2uuA01 = new C2UU(e3.getMessage());
                c2uuA01.unfinishedMessage = null;
                e = c2uuA01;
                e.unfinishedMessage = abstractC48602Uo;
                throw e;
            } catch (IOException e4) {
                if (e4.getCause() instanceof C2UU) {
                    throw e4.getCause();
                }
                e = new C2UU(e4.getMessage(), e4);
                e.unfinishedMessage = null;
                e.unfinishedMessage = abstractC48602Uo;
                throw e;
            } catch (IndexOutOfBoundsException unused) {
                c2uuA01 = C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
                e = c2uuA01;
                e.unfinishedMessage = abstractC48602Uo;
                throw e;
            }
        }
        A04(abstractC48602Uo);
        return abstractC48602Uo;
    }

    public static Object A03(Object method, Method object, Object... params) throws Throwable {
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

    /* JADX WARN: Incorrect return type in method signature: <T:LX/2Uo<TT;*>;>(TT;)TT; */
    public static void A04(AbstractC48602Uo message) throws C2UU {
        if (message == null || A06(message)) {
            return;
        }
        C2UU c2uu = new C2UU(new C2VU().getMessage());
        c2uu.unfinishedMessage = null;
        c2uu.unfinishedMessage = message;
        throw c2uu;
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/2Uo<**>;>(Ljava/lang/Class<TT;>;TT;)V */
    public static void A05(AbstractC48602Uo clazz, Class defaultInstance) {
        clazz.memoizedSerializedSize &= Integer.MAX_VALUE;
        defaultInstanceMap.put(defaultInstance, clazz);
    }

    public static final boolean A06(AbstractC48602Uo abstractC48602Uo) {
        byte bByteValue = ((Number) abstractC48602Uo.A0B(C1VU.A00)).byteValue();
        if (bByteValue == 1) {
            return true;
        }
        if (bByteValue == 0) {
            return false;
        }
        boolean zABd = C48642Us.A02.A00(abstractC48602Uo.getClass()).ABd(abstractC48602Uo);
        abstractC48602Uo.A0B(C1VU.A01);
        return zABd;
    }

    @Override // X.AbstractC48712Uz
    public final int A08(InterfaceC48682Uw schema) {
        int iA9g;
        int i = this.memoizedSerializedSize;
        if ((i & MUTABLE_FLAG_MASK) != 0) {
            if (schema == null) {
                schema = C48642Us.A02.A00(getClass());
            }
            iA9g = schema.A9g(this);
            if (iA9g < 0) {
                throw new IllegalStateException(AbstractC10410d4.A0C("serialized size must be non-negative, was ", iA9g));
            }
        } else {
            iA9g = i & Integer.MAX_VALUE;
            if (iA9g == Integer.MAX_VALUE) {
                if (schema == null) {
                    schema = C48642Us.A02.A00(getClass());
                }
                int iA9g2 = schema.A9g(this);
                if (iA9g2 < 0) {
                    throw new IllegalStateException(AbstractC10410d4.A0C("serialized size must be non-negative, was ", iA9g2));
                }
                this.memoizedSerializedSize = (iA9g2 & Integer.MAX_VALUE) | (this.memoizedSerializedSize & MUTABLE_FLAG_MASK);
                return iA9g2;
            }
        }
        return iA9g;
    }

    public Object A0B(Integer num) {
        InterfaceC48822Vl c2vm;
        InterfaceC48822Vl c2vm2;
        InterfaceC48822Vl c2vm3;
        InterfaceC48822Vl c2vm4;
        InterfaceC48822Vl c2vm5;
        InterfaceC48822Vl c2vm6;
        InterfaceC48822Vl c2vm7;
        InterfaceC48822Vl c2vm8;
        InterfaceC48822Vl c2vm9;
        InterfaceC48822Vl c2vm10;
        InterfaceC48822Vl c2vm11;
        InterfaceC48822Vl c2vm12;
        InterfaceC48822Vl c2vm13;
        InterfaceC48822Vl c2vm14;
        InterfaceC48822Vl c2vm15;
        InterfaceC48822Vl c2vm16;
        InterfaceC48822Vl c2vm17;
        InterfaceC48822Vl c2vm18;
        InterfaceC48822Vl c2vm19;
        InterfaceC48822Vl c2vm20;
        InterfaceC48822Vl c2vm21;
        InterfaceC48822Vl c2vm22;
        InterfaceC48822Vl c2vm23;
        if (this instanceof C2ZP) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2ZP.DEFAULT_INSTANCE, "\u0000\u0001\u0000\u0000\u0001\u0001\u0001\u0000\u0000\u0000\u0001\u000b", new Object[]{"version_"});
                case 3:
                    return new C2ZP();
                case 4:
                    return new C2V2() { // from class: X.2Zv
                        {
                            C2ZP c2zp = C2ZP.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2ZP.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2ZP> interfaceC48822Vl = C2ZP.PARSER;
                    if (interfaceC48822Vl != null) {
                        return interfaceC48822Vl;
                    }
                    synchronized (C2ZP.class) {
                        c2vm23 = C2ZP.PARSER;
                        if (c2vm23 == null) {
                            C2VI c2vi = C2VM.A01;
                            c2vm23 = new C2VM(C2ZP.DEFAULT_INSTANCE);
                            C2ZP.PARSER = c2vm23;
                        }
                    }
                    return c2vm23;
            }
        }
        if (this instanceof C2ZU) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2ZU.DEFAULT_INSTANCE, "\u0000\u0001\u0000\u0000\u0001\u0001\u0001\u0000\u0000\u0000\u0001\u000b", new Object[]{"saltSize_"});
                case 3:
                    return new C2ZU();
                case 4:
                    return new C2V2() { // from class: X.2Zx
                        {
                            C2ZU c2zu = C2ZU.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2ZU.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2ZU> interfaceC48822Vl2 = C2ZU.PARSER;
                    if (interfaceC48822Vl2 != null) {
                        return interfaceC48822Vl2;
                    }
                    synchronized (C2ZU.class) {
                        c2vm22 = C2ZU.PARSER;
                        if (c2vm22 == null) {
                            C2VI c2vi2 = C2VM.A01;
                            c2vm22 = new C2VM(C2ZU.DEFAULT_INSTANCE);
                            C2ZU.PARSER = c2vm22;
                        }
                    }
                    return c2vm22;
            }
        }
        if (this instanceof C2ZC) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2ZC.DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0001\u0001\u0003\u0002\u0000\u0000\u0000\u0001\u000b\u0003ဉ\u0000", new Object[]{"bitField0_", "version_", "params_"});
                case 3:
                    return new C2ZC();
                case 4:
                    return new C2V2() { // from class: X.2Zy
                        {
                            C2ZC c2zc = C2ZC.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2ZC.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2ZC> interfaceC48822Vl3 = C2ZC.PARSER;
                    if (interfaceC48822Vl3 != null) {
                        return interfaceC48822Vl3;
                    }
                    synchronized (C2ZC.class) {
                        c2vm21 = C2ZC.PARSER;
                        if (c2vm21 == null) {
                            C2VI c2vi3 = C2VM.A01;
                            c2vm21 = new C2VM(C2ZC.DEFAULT_INSTANCE);
                            C2ZC.PARSER = c2vm21;
                        }
                    }
                    return c2vm21;
            }
        }
        if (this instanceof C2Z6) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2Z6.DEFAULT_INSTANCE, "\u0000\u0003\u0000\u0001\u0001\u0003\u0003\u0000\u0000\u0000\u0001\u000b\u0002ဉ\u0000\u0003\n", new Object[]{"bitField0_", "version_", "params_", "keyValue_"});
                case 3:
                    return new C2Z6();
                case 4:
                    return new C2V2() { // from class: X.2Zz
                        {
                            C2Z6 c2z6 = C2Z6.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2Z6.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2Z6> interfaceC48822Vl4 = C2Z6.PARSER;
                    if (interfaceC48822Vl4 != null) {
                        return interfaceC48822Vl4;
                    }
                    synchronized (C2Z6.class) {
                        c2vm20 = C2Z6.PARSER;
                        if (c2vm20 == null) {
                            C2VI c2vi4 = C2VM.A01;
                            c2vm20 = new C2VM(C2Z6.DEFAULT_INSTANCE);
                            C2Z6.PARSER = c2vm20;
                        }
                    }
                    return c2vm20;
            }
        }
        if (this instanceof C2W8) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2W8.DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0000\u0001\u0002\u0002\u0000\u0001\u0000\u0001Ȉ\u0002\u001b", new Object[]{"configName_", "entry_", C2WI.class});
                case 3:
                    return new C2W8();
                case 4:
                    return new C2V2() { // from class: X.2W9
                        {
                            C2W8 c2w8 = C2W8.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2W8.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2W8> interfaceC48822Vl5 = C2W8.PARSER;
                    if (interfaceC48822Vl5 != null) {
                        return interfaceC48822Vl5;
                    }
                    synchronized (C2W8.class) {
                        c2vm19 = C2W8.PARSER;
                        if (c2vm19 == null) {
                            C2VI c2vi5 = C2VM.A01;
                            c2vm19 = new C2VM(C2W8.DEFAULT_INSTANCE);
                            C2W8.PARSER = c2vm19;
                        }
                    }
                    return c2vm19;
            }
        }
        if (this instanceof C2YQ) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2YQ.DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0001\u0001\u0002\u0002\u0000\u0000\u0000\u0001Ȉ\u0002ဉ\u0000", new Object[]{"bitField0_", "kekUri_", "dekTemplate_"});
                case 3:
                    return new C2YQ();
                case 4:
                    return new C2V2() { // from class: X.2YT
                        {
                            C2YQ c2yq = C2YQ.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2YQ.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2YQ> interfaceC48822Vl6 = C2YQ.PARSER;
                    if (interfaceC48822Vl6 != null) {
                        return interfaceC48822Vl6;
                    }
                    synchronized (C2YQ.class) {
                        c2vm18 = C2YQ.PARSER;
                        if (c2vm18 == null) {
                            C2VI c2vi6 = C2VM.A01;
                            c2vm18 = new C2VM(C2YQ.DEFAULT_INSTANCE);
                            C2YQ.PARSER = c2vm18;
                        }
                    }
                    return c2vm18;
            }
        }
        if (this instanceof C49432Ys) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C49432Ys.DEFAULT_INSTANCE, "\u0000\u0001\u0000\u0000\u0001\u0001\u0001\u0000\u0000\u0000\u0001Ȉ", new Object[]{"keyUri_"});
                case 3:
                    return new C49432Ys();
                case 4:
                    return new C2V2() { // from class: X.2a0
                        {
                            C49432Ys c49432Ys = C49432Ys.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C49432Ys.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C49432Ys> interfaceC48822Vl7 = C49432Ys.PARSER;
                    if (interfaceC48822Vl7 != null) {
                        return interfaceC48822Vl7;
                    }
                    synchronized (C49432Ys.class) {
                        c2vm17 = C49432Ys.PARSER;
                        if (c2vm17 == null) {
                            C2VI c2vi7 = C2VM.A01;
                            c2vm17 = new C2VM(C49432Ys.DEFAULT_INSTANCE);
                            C49432Ys.PARSER = c2vm17;
                        }
                    }
                    return c2vm17;
            }
        }
        if (this instanceof C2WI) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2WI.DEFAULT_INSTANCE, "\u0000\u0005\u0000\u0000\u0001\u0005\u0005\u0000\u0000\u0000\u0001Ȉ\u0002Ȉ\u0003\u000b\u0004\u0007\u0005Ȉ", new Object[]{"primitiveName_", "typeUrl_", "keyManagerVersion_", "newKeyAllowed_", "catalogueName_"});
                case 3:
                    return new C2WI();
                case 4:
                    return new C2V2() { // from class: X.2WJ
                        {
                            C2WI c2wi = C2WI.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2WI.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2WI> interfaceC48822Vl8 = C2WI.PARSER;
                    if (interfaceC48822Vl8 != null) {
                        return interfaceC48822Vl8;
                    }
                    synchronized (C2WI.class) {
                        c2vm16 = C2WI.PARSER;
                        if (c2vm16 == null) {
                            C2VI c2vi8 = C2VM.A01;
                            c2vm16 = new C2VM(C2WI.DEFAULT_INSTANCE);
                            C2WI.PARSER = c2vm16;
                        }
                    }
                    return c2vm16;
            }
        }
        if (this instanceof C48912Wh) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C48912Wh.DEFAULT_INSTANCE, "\u0000\u0003\u0000\u0000\u0001\u0003\u0003\u0000\u0000\u0000\u0001Ȉ\u0002\n\u0003\f", new Object[]{"typeUrl_", "value_", "outputPrefixType_"});
                case 3:
                    return new C48912Wh();
                case 4:
                    return new C48932Wj();
                case 5:
                    return C48912Wh.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C48912Wh> interfaceC48822Vl9 = C48912Wh.PARSER;
                    if (interfaceC48822Vl9 != null) {
                        return interfaceC48822Vl9;
                    }
                    synchronized (C48912Wh.class) {
                        c2vm15 = C48912Wh.PARSER;
                        if (c2vm15 == null) {
                            C2VI c2vi9 = C2VM.A01;
                            c2vm15 = new C2VM(C48912Wh.DEFAULT_INSTANCE);
                            C48912Wh.PARSER = c2vm15;
                        }
                    }
                    return c2vm15;
            }
        }
        if (this instanceof C2Z5) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2Z5.DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0000\u0001\u0002\u0002\u0000\u0000\u0000\u0001\f\u0002\u000b", new Object[]{"hash_", "tagSize_"});
                case 3:
                    return new C2Z5();
                case 4:
                    return new C2V2() { // from class: X.2Zh
                        {
                            C2Z5 c2z5 = C2Z5.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2Z5.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2Z5> interfaceC48822Vl10 = C2Z5.PARSER;
                    if (interfaceC48822Vl10 != null) {
                        return interfaceC48822Vl10;
                    }
                    synchronized (C2Z5.class) {
                        c2vm14 = C2Z5.PARSER;
                        if (c2vm14 == null) {
                            C2VI c2vi10 = C2VM.A01;
                            c2vm14 = new C2VM(C2Z5.DEFAULT_INSTANCE);
                            C2Z5.PARSER = c2vm14;
                        }
                    }
                    return c2vm14;
            }
        }
        if (this instanceof C2ZA) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2ZA.DEFAULT_INSTANCE, "\u0000\u0003\u0000\u0001\u0001\u0003\u0003\u0000\u0000\u0000\u0001ဉ\u0000\u0002\u000b\u0003\u000b", new Object[]{"bitField0_", "params_", "keySize_", "version_"});
                case 3:
                    return new C2ZA();
                case 4:
                    return new C2V2() { // from class: X.2a2
                        {
                            C2ZA c2za = C2ZA.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2ZA.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2ZA> interfaceC48822Vl11 = C2ZA.PARSER;
                    if (interfaceC48822Vl11 != null) {
                        return interfaceC48822Vl11;
                    }
                    synchronized (C2ZA.class) {
                        c2vm13 = C2ZA.PARSER;
                        if (c2vm13 == null) {
                            C2VI c2vi11 = C2VM.A01;
                            c2vm13 = new C2VM(C2ZA.DEFAULT_INSTANCE);
                            C2ZA.PARSER = c2vm13;
                        }
                    }
                    return c2vm13;
            }
        }
        if (this instanceof C2ZX) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2ZX.DEFAULT_INSTANCE, "\u0000\u0000", null);
                case 3:
                    return new C2ZX();
                case 4:
                    return new C2V2() { // from class: X.2a4
                        {
                            C2ZX c2zx = C2ZX.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2ZX.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2ZX> interfaceC48822Vl12 = C2ZX.PARSER;
                    if (interfaceC48822Vl12 != null) {
                        return interfaceC48822Vl12;
                    }
                    synchronized (C2ZX.class) {
                        c2vm12 = C2ZX.PARSER;
                        if (c2vm12 == null) {
                            C2VI c2vi12 = C2VM.A01;
                            c2vm12 = new C2VM(C2ZX.DEFAULT_INSTANCE);
                            C2ZX.PARSER = c2vm12;
                        }
                    }
                    return c2vm12;
            }
        }
        if (this instanceof C49202Xn) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C49202Xn.DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0000\u0001\u0002\u0002\u0000\u0000\u0000\u0001\u000b\u0002\u000b", new Object[]{"keySize_", "version_"});
                case 3:
                    return new C49202Xn();
                case 4:
                    return new C2V2() { // from class: X.2Y4
                        {
                            C49202Xn c49202Xn = C49202Xn.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C49202Xn.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C49202Xn> interfaceC48822Vl13 = C49202Xn.PARSER;
                    if (interfaceC48822Vl13 != null) {
                        return interfaceC48822Vl13;
                    }
                    synchronized (C49202Xn.class) {
                        c2vm11 = C49202Xn.PARSER;
                        if (c2vm11 == null) {
                            C2VI c2vi13 = C2VM.A01;
                            c2vm11 = new C2VM(C49202Xn.DEFAULT_INSTANCE);
                            C49202Xn.PARSER = c2vm11;
                        }
                    }
                    return c2vm11;
            }
        }
        if (this instanceof C2ZM) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2ZM.DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0000\u0001\u0002\u0002\u0000\u0000\u0000\u0001\u000b\u0002\u000b", new Object[]{"version_", "keySize_"});
                case 3:
                    return new C2ZM();
                case 4:
                    return new C2V2() { // from class: X.2a6
                        {
                            C2ZM c2zm = C2ZM.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2ZM.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2ZM> interfaceC48822Vl14 = C2ZM.PARSER;
                    if (interfaceC48822Vl14 != null) {
                        return interfaceC48822Vl14;
                    }
                    synchronized (C2ZM.class) {
                        c2vm10 = C2ZM.PARSER;
                        if (c2vm10 == null) {
                            C2VI c2vi14 = C2VM.A01;
                            c2vm10 = new C2VM(C2ZM.DEFAULT_INSTANCE);
                            C2ZM.PARSER = c2vm10;
                        }
                    }
                    return c2vm10;
            }
        }
        if (this instanceof C2ZO) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2ZO.DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0000\u0002\u0003\u0002\u0000\u0000\u0000\u0002\u000b\u0003\u000b", new Object[]{"keySize_", "version_"});
                case 3:
                    return new C2ZO();
                case 4:
                    return new C2V2() { // from class: X.2a8
                        {
                            C2ZO c2zo = C2ZO.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2ZO.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2ZO> interfaceC48822Vl15 = C2ZO.PARSER;
                    if (interfaceC48822Vl15 != null) {
                        return interfaceC48822Vl15;
                    }
                    synchronized (C2ZO.class) {
                        c2vm9 = C2ZO.PARSER;
                        if (c2vm9 == null) {
                            C2VI c2vi15 = C2VM.A01;
                            c2vm9 = new C2VM(C2ZO.DEFAULT_INSTANCE);
                            C2ZO.PARSER = c2vm9;
                        }
                    }
                    return c2vm9;
            }
        }
        if (this instanceof C2ZV) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2ZV.DEFAULT_INSTANCE, "\u0000\u0001\u0000\u0000\u0001\u0001\u0001\u0000\u0000\u0000\u0001\u000b", new Object[]{"ivSize_"});
                case 3:
                    return new C2ZV();
                case 4:
                    return new C2V2() { // from class: X.2aA
                        {
                            C2ZV c2zv = C2ZV.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2ZV.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2ZV> interfaceC48822Vl16 = C2ZV.PARSER;
                    if (interfaceC48822Vl16 != null) {
                        return interfaceC48822Vl16;
                    }
                    synchronized (C2ZV.class) {
                        c2vm8 = C2ZV.PARSER;
                        if (c2vm8 == null) {
                            C2VI c2vi16 = C2VM.A01;
                            c2vm8 = new C2VM(C2ZV.DEFAULT_INSTANCE);
                            C2ZV.PARSER = c2vm8;
                        }
                    }
                    return c2vm8;
            }
        }
        if (this instanceof C2ZE) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2ZE.DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0001\u0001\u0002\u0002\u0000\u0000\u0000\u0001ဉ\u0000\u0002\u000b", new Object[]{"bitField0_", "params_", "keySize_"});
                case 3:
                    return new C2ZE();
                case 4:
                    return new C2V2() { // from class: X.2aB
                        {
                            C2ZE c2ze = C2ZE.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2ZE.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2ZE> interfaceC48822Vl17 = C2ZE.PARSER;
                    if (interfaceC48822Vl17 != null) {
                        return interfaceC48822Vl17;
                    }
                    synchronized (C2ZE.class) {
                        c2vm7 = C2ZE.PARSER;
                        if (c2vm7 == null) {
                            C2VI c2vi17 = C2VM.A01;
                            c2vm7 = new C2VM(C2ZE.DEFAULT_INSTANCE);
                            C2ZE.PARSER = c2vm7;
                        }
                    }
                    return c2vm7;
            }
        }
        if (this instanceof C2ZW) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2ZW.DEFAULT_INSTANCE, "\u0000\u0001\u0000\u0000\u0001\u0001\u0001\u0000\u0000\u0000\u0001\u000b", new Object[]{"ivSize_"});
                case 3:
                    return new C2ZW();
                case 4:
                    return new C2V2() { // from class: X.2aD
                        {
                            C2ZW c2zw = C2ZW.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2ZW.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2ZW> interfaceC48822Vl18 = C2ZW.PARSER;
                    if (interfaceC48822Vl18 != null) {
                        return interfaceC48822Vl18;
                    }
                    synchronized (C2ZW.class) {
                        c2vm6 = C2ZW.PARSER;
                        if (c2vm6 == null) {
                            C2VI c2vi18 = C2VM.A01;
                            c2vm6 = new C2VM(C2ZW.DEFAULT_INSTANCE);
                            C2ZW.PARSER = c2vm6;
                        }
                    }
                    return c2vm6;
            }
        }
        if (this instanceof C2ZF) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2ZF.DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0001\u0001\u0002\u0002\u0000\u0000\u0000\u0001ဉ\u0000\u0002\u000b", new Object[]{"bitField0_", "params_", "keySize_"});
                case 3:
                    return new C2ZF();
                case 4:
                    return new C2V2() { // from class: X.2aE
                        {
                            C2ZF c2zf = C2ZF.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2ZF.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2ZF> interfaceC48822Vl19 = C2ZF.PARSER;
                    if (interfaceC48822Vl19 != null) {
                        return interfaceC48822Vl19;
                    }
                    synchronized (C2ZF.class) {
                        c2vm5 = C2ZF.PARSER;
                        if (c2vm5 == null) {
                            C2VI c2vi19 = C2VM.A01;
                            c2vm5 = new C2VM(C2ZF.DEFAULT_INSTANCE);
                            C2ZF.PARSER = c2vm5;
                        }
                    }
                    return c2vm5;
            }
        }
        if (this instanceof C2Z9) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2Z9.DEFAULT_INSTANCE, "\u0000\u0003\u0000\u0001\u0001\u0003\u0003\u0000\u0000\u0000\u0001\u000b\u0002ဉ\u0000\u0003\n", new Object[]{"bitField0_", "version_", "params_", "keyValue_"});
                case 3:
                    return new C2Z9();
                case 4:
                    return new C2V2() { // from class: X.2aF
                        {
                            C2Z9 c2z9 = C2Z9.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2Z9.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2Z9> interfaceC48822Vl20 = C2Z9.PARSER;
                    if (interfaceC48822Vl20 != null) {
                        return interfaceC48822Vl20;
                    }
                    synchronized (C2Z9.class) {
                        c2vm4 = C2Z9.PARSER;
                        if (c2vm4 == null) {
                            C2VI c2vi20 = C2VM.A01;
                            c2vm4 = new C2VM(C2Z9.DEFAULT_INSTANCE);
                            C2Z9.PARSER = c2vm4;
                        }
                    }
                    return c2vm4;
            }
        }
        if (this instanceof C2ZH) {
            switch (num.intValue()) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2ZH.DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0001\u0001\u0002\u0002\u0000\u0000\u0000\u0001ဉ\u0000\u0002ဉ\u0001", new Object[]{"bitField0_", "aesCtrKeyFormat_", "hmacKeyFormat_"});
                case 3:
                    return new C2ZH();
                case 4:
                    return new C2V2() { // from class: X.2aG
                        {
                            C2ZH c2zh = C2ZH.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2ZH.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2ZH> interfaceC48822Vl21 = C2ZH.PARSER;
                    if (interfaceC48822Vl21 != null) {
                        return interfaceC48822Vl21;
                    }
                    synchronized (C2ZH.class) {
                        c2vm3 = C2ZH.PARSER;
                        if (c2vm3 == null) {
                            C2VI c2vi21 = C2VM.A01;
                            c2vm3 = new C2VM(C2ZH.DEFAULT_INSTANCE);
                            C2ZH.PARSER = c2vm3;
                        }
                    }
                    return c2vm3;
            }
        }
        boolean z = this instanceof C2YI;
        int iIntValue = num.intValue();
        if (z) {
            switch (iIntValue) {
                case 0:
                    return (byte) 1;
                case 1:
                default:
                    throw null;
                case 2:
                    return new C2VC(C2YI.DEFAULT_INSTANCE, "\u0000\u0001\u0000\u0000\u0001\u0001\u0001\u0000\u0000\u0000\u0001\u000b", new Object[]{"tagSize_"});
                case 3:
                    return new C2YI();
                case 4:
                    return new C2V2() { // from class: X.2YH
                        {
                            C2YI c2yi = C2YI.DEFAULT_INSTANCE;
                        }

                        @Override // X.AbstractC48812Vj
                        public final /* bridge */ /* synthetic */ Object clone() {
                            return A00();
                        }
                    };
                case 5:
                    return C2YI.DEFAULT_INSTANCE;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    InterfaceC48822Vl<C2YI> interfaceC48822Vl22 = C2YI.PARSER;
                    if (interfaceC48822Vl22 != null) {
                        return interfaceC48822Vl22;
                    }
                    synchronized (C2YI.class) {
                        c2vm2 = C2YI.PARSER;
                        if (c2vm2 == null) {
                            C2VI c2vi22 = C2VM.A01;
                            c2vm2 = new C2VM(C2YI.DEFAULT_INSTANCE);
                            C2YI.PARSER = c2vm2;
                        }
                    }
                    return c2vm2;
            }
        }
        switch (iIntValue) {
            case 0:
                return (byte) 1;
            case 1:
            default:
                throw null;
            case 2:
                return new C2VC(C49192Xm.DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0001\u0001\u0002\u0002\u0000\u0000\u0000\u0001\u000b\u0002ဉ\u0000", new Object[]{"bitField0_", "keySize_", "params_"});
            case 3:
                return new C49192Xm();
            case 4:
                return new C2V2() { // from class: X.2Y6
                    {
                        C49192Xm c49192Xm = C49192Xm.DEFAULT_INSTANCE;
                    }

                    @Override // X.AbstractC48812Vj
                    public final /* bridge */ /* synthetic */ Object clone() {
                        return A00();
                    }
                };
            case 5:
                return C49192Xm.DEFAULT_INSTANCE;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                InterfaceC48822Vl<C49192Xm> interfaceC48822Vl23 = C49192Xm.PARSER;
                if (interfaceC48822Vl23 != null) {
                    return interfaceC48822Vl23;
                }
                synchronized (C49192Xm.class) {
                    c2vm = C49192Xm.PARSER;
                    if (c2vm == null) {
                        C2VI c2vi23 = C2VM.A01;
                        c2vm = new C2VM(C49192Xm.DEFAULT_INSTANCE);
                        C49192Xm.PARSER = c2vm;
                    }
                }
                return c2vm;
        }
    }

    public final boolean equals(Object other) {
        Class<?> cls;
        if (this == other) {
            return true;
        }
        if (other == null || (cls = getClass()) != other.getClass()) {
            return false;
        }
        return C48642Us.A02.A00(cls).A4d(this, other);
    }

    public final int hashCode() {
        if ((this.memoizedSerializedSize & MUTABLE_FLAG_MASK) != 0) {
            return C48642Us.A02.A00(getClass()).AAt(this);
        }
        int i = this.memoizedHashCode;
        if (i != 0) {
            return i;
        }
        int iAAt = C48642Us.A02.A00(getClass()).AAt(this);
        this.memoizedHashCode = iAAt;
        return iAAt;
    }

    public final String toString() {
        String string = super.toString();
        char[] cArr = AbstractC41741zN.A00;
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append("# ");
        sbA0l.append(string);
        AbstractC41741zN.A00(this, sbA0l, 0);
        return sbA0l.toString();
    }
}
