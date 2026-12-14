package X;

import com.google.crypto.tink.IDxKFactoryShape4S0100000_1;
import com.google.crypto.tink.IDxPFactoryShape3S0000000_1;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.1Ei, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC15821Ei {
    public final Class A00;
    public final Class A01;
    public final Map A02;

    public static C1F2[] A00(int i) {
        return new C1F2[]{new IDxPFactoryShape3S0000000_1(i)};
    }

    public final AbstractC15901Eq A02() {
        return this instanceof C16251Gf ? new IDxKFactoryShape4S0100000_1((C16251Gf) this) : this instanceof C16361Gq ? new IDxKFactoryShape4S0100000_1((C16361Gq) this) : this instanceof C16161Ft ? new IDxKFactoryShape4S0100000_1((C16161Ft) this) : this instanceof C1GI ? new IDxKFactoryShape4S0100000_1((C1GI) this) : this instanceof C1FZ ? new IDxKFactoryShape4S0100000_1((C1FZ) this) : this instanceof C15981Fb ? new IDxKFactoryShape4S0100000_1((C15981Fb) this) : this instanceof C1GN ? new IDxKFactoryShape4S0100000_1((C1GN) this) : this instanceof C1GQ ? new IDxKFactoryShape4S0100000_1((C1GQ) this) : this instanceof C16131Fq ? new IDxKFactoryShape4S0100000_1((C16131Fq) this) : this instanceof C16401Gu ? new IDxKFactoryShape4S0100000_1((C16401Gu) this) : this instanceof C16301Gk ? new IDxKFactoryShape4S0100000_1((C16301Gk) this) : new IDxKFactoryShape4S0100000_1((C16291Gj) this);
    }

    public final Object A03(C1EM key, Class primitiveClass) {
        C1F2 c1f2 = (C1F2) this.A02.get(primitiveClass);
        if (c1f2 != null) {
            return c1f2.A00(key);
        }
        throw AnonymousClass000.A0E(C000200j.A0H("Requested primitive class ", primitiveClass.getCanonicalName(), " not supported."));
    }

    public final String A04() {
        return this instanceof C16251Gf ? "type.googleapis.com/google.crypto.tink.HmacKey" : this instanceof C16361Gq ? "type.googleapis.com/google.crypto.tink.AesCmacKey" : this instanceof C16161Ft ? "type.googleapis.com/google.crypto.tink.AesSivKey" : this instanceof C1GI ? "type.googleapis.com/google.crypto.tink.XChaCha20Poly1305Key" : this instanceof C1FZ ? "type.googleapis.com/google.crypto.tink.KmsEnvelopeAeadKey" : this instanceof C15981Fb ? "type.googleapis.com/google.crypto.tink.KmsAeadKey" : this instanceof C1GN ? "type.googleapis.com/google.crypto.tink.ChaCha20Poly1305Key" : this instanceof C1GQ ? "type.googleapis.com/google.crypto.tink.AesGcmSivKey" : this instanceof C16131Fq ? "type.googleapis.com/google.crypto.tink.AesGcmKey" : this instanceof C16401Gu ? "type.googleapis.com/google.crypto.tink.AesEaxKey" : this instanceof C16301Gk ? "type.googleapis.com/google.crypto.tink.AesCtrKey" : "type.googleapis.com/google.crypto.tink.AesCtrHmacAeadKey";
    }

    public AbstractC15821Ei(Class clazz, C1F2... factories) {
        this.A00 = clazz;
        HashMap A0j = AnonymousClass000.A0j();
        int length = factories.length;
        for (C1F2 c1f2 : factories) {
            if (A0j.containsKey(c1f2.A00)) {
                throw AnonymousClass000.A0E(C000200j.A0E("KeyTypeManager constructed with duplicate factories for primitive ", c1f2.A00.getCanonicalName()));
            }
            A0j.put(c1f2.A00, c1f2);
        }
        this.A01 = length > 0 ? factories[0].A00 : Void.class;
        this.A02 = Collections.unmodifiableMap(A0j);
    }
}
