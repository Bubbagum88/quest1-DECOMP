package com.fasterxml.jackson.databind.deser.std;

import X.C0S9;
import X.C137217f;
import X.C137617r;
import X.C16n;
import X.C16t;
import X.C17X;
import X.C17Z;
import X.C17n;
import X.C19e;

/* loaded from: classes2.dex */
public class JsonNodeDeserializer extends BaseNodeDeserializer {
    public static final JsonNodeDeserializer A00 = new JsonNodeDeserializer();

    public final class ArrayDeserializer extends BaseNodeDeserializer {
        public static final ArrayDeserializer A00 = new ArrayDeserializer();
        public static final long serialVersionUID = 1;

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final C17Z A0P(C16n c16n, C19e c19e) {
            if (C0S9.A1T(c16n.A0R(), C16t.START_ARRAY)) {
                return A0f(c16n, c19e, c19e._config._nodeFactory);
            }
            throw c19e.A0C(C17Z.class);
        }
    }

    public final class ObjectDeserializer extends BaseNodeDeserializer {
        public static final ObjectDeserializer A00 = new ObjectDeserializer();
        public static final long serialVersionUID = 1;

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final C17X A0P(C16n c16n, C19e c19e) {
            C16t A0R = c16n.A0R();
            if (A0R == C16t.START_OBJECT) {
                c16n.A0S();
            } else if (A0R != C16t.FIELD_NAME) {
                throw c19e.A0C(C17X.class);
            }
            return A0g(c16n, c19e, c19e._config._nodeFactory);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final C17n A0P(C16n c16n, C19e c19e) {
        int[] iArr = C137217f.A00;
        int ordinal = c16n.A0R().ordinal();
        int i = iArr[ordinal];
        if (ordinal == 1) {
            return A0g(c16n, c19e, c19e._config._nodeFactory);
        }
        C137617r c137617r = c19e._config._nodeFactory;
        return i != 2 ? A0e(c16n, c19e, c137617r) : A0f(c16n, c19e, c137617r);
    }
}
