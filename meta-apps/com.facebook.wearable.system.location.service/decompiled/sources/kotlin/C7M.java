package kotlin;

import com.google.crypto.tink.annotations.Alpha;
import java.security.GeneralSecurityException;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import kotlin.C8I;

@Alpha
/* renamed from: X.7M, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C7M<KeyProtoT extends C8I> {
    public final Class<KeyProtoT> A00;
    public final Class<?> A01;
    public final Map<Class<?>, C6V<?, KeyProtoT>> A02;

    public abstract C5q<?, KeyProtoT> A02();

    public abstract EnumC00928x A03();

    public abstract KeyProtoT A04(AbstractC0141Ll abstractC0141Ll) throws LB;

    public abstract String A05();

    public abstract void A06(KeyProtoT keyprotot) throws GeneralSecurityException;

    public final <P> P A01(KeyProtoT keyprotot, Class<P> cls) throws GeneralSecurityException {
        C6V<?, KeyProtoT> c6v = this.A02.get(cls);
        if (c6v != null) {
            return (P) c6v.A00(keyprotot);
        }
        throw AnonymousClass00.A04(AnonymousClass08.A05("Requested primitive class ", cls.getCanonicalName(), " not supported."));
    }

    @SafeVarargs
    public C7M(Class<KeyProtoT> cls, C6V<?, KeyProtoT>... c6vArr) {
        this.A00 = cls;
        HashMap hashMap = new HashMap();
        int length = c6vArr.length;
        for (C6V<?, KeyProtoT> c6v : c6vArr) {
            if (hashMap.containsKey(c6v.A00)) {
                throw AnonymousClass00.A04(AnonymousClass00.A08(c6v.A00.getCanonicalName(), AnonymousClass00.A0B("KeyTypeManager constructed with duplicate factories for primitive ")));
            }
            hashMap.put(c6v.A00, c6v);
        }
        this.A01 = length > 0 ? c6vArr[0].A00 : Void.class;
        this.A02 = Collections.unmodifiableMap(hashMap);
    }
}
