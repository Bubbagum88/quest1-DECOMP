package com.fasterxml.jackson.databind.deser.std;

import X.C0eG;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.C1DH;
import X.C1DN;
import X.C1DR;
import X.C1Df;

/* loaded from: classes2.dex */
public final class JsonNodeDeserializer extends BaseNodeDeserializer {
    public static final JsonNodeDeserializer A00 = new JsonNodeDeserializer();

    public final class ArrayDeserializer extends BaseNodeDeserializer {
        public static final ArrayDeserializer A00 = new ArrayDeserializer();
        public static final long serialVersionUID = 1;

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final C1DH A0O(C0eT c0eT, C0eK c0eK) {
            if (c0eT.A0F()) {
                return A0g(c0eT, c0eK, c0eK._config.A0C());
            }
            throw c0eK.A0B(C1DH.class);
        }
    }

    public final class ObjectDeserializer extends BaseNodeDeserializer {
        public static final ObjectDeserializer A00 = new ObjectDeserializer();
        public static final long serialVersionUID = 1;

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final C1DR A0O(C0eT c0eT, C0eK c0eK) {
            C0va A0Z = c0eT.A0Z();
            if (A0Z == C0va.START_OBJECT) {
                c0eT.A0a();
            } else if (A0Z != C0va.FIELD_NAME) {
                throw c0eK.A0B(C1DR.class);
            }
            return A0h(c0eT, c0eK, c0eK._config.A0C());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final C0eG A0O(C0eT c0eT, C0eK c0eK) {
        int[] iArr = C1Df.A00;
        int ordinal = c0eT.A0Z().ordinal();
        int i = iArr[ordinal];
        if (ordinal == 1) {
            return A0h(c0eT, c0eK, c0eK._config.A0C());
        }
        C1DN A0C = c0eK._config.A0C();
        return i != 2 ? A0f(c0eT, c0eK, A0C) : A0g(c0eT, c0eK, A0C);
    }
}
