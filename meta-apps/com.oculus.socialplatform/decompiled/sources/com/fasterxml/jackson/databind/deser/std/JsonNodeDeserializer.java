package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.C07191Bi;
import kotlin.C0qB;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1pC;
import kotlin.C1pI;
import kotlin.C1pJ;

/* loaded from: classes.dex */
public class JsonNodeDeserializer extends BaseNodeDeserializer {
    public static final JsonNodeDeserializer A00 = new JsonNodeDeserializer();

    public static final class ArrayDeserializer extends BaseNodeDeserializer {
        public static final ArrayDeserializer A00 = new ArrayDeserializer();
        public static final long serialVersionUID = 1;

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final C1pJ A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
            if (c0qP.A0m()) {
                return A0k(c0qP, c0qG, c0qG.A0K());
            }
            throw c0qG.A0C(C1pJ.class);
        }
    }

    public static final class ObjectDeserializer extends BaseNodeDeserializer {
        public static final ObjectDeserializer A00 = new ObjectDeserializer();
        public static final long serialVersionUID = 1;

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final C1pI A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
            C19p A0T = c0qP.A0T();
            if (A0T == C19p.START_OBJECT) {
                c0qP.A0U();
            } else if (A0T != C19p.FIELD_NAME) {
                throw c0qG.A0C(C1pI.class);
            }
            return A0l(c0qP, c0qG, c0qG.A0K());
        }
    }

    public static JsonDeserializer<? extends C0qB> A00(Class<?> cls) {
        return cls == C1pI.class ? ObjectDeserializer.A00 : cls == C1pJ.class ? ArrayDeserializer.A00 : A00;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final C0qB A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        int[] iArr = C07191Bi.A00;
        int ordinal = c0qP.A0T().ordinal();
        int i = iArr[ordinal];
        if (ordinal == 1) {
            return A0l(c0qP, c0qG, c0qG.A0K());
        }
        C1pC A0K = c0qG.A0K();
        return i != 2 ? A0j(c0qP, c0qG, A0K) : A0k(c0qP, c0qG, A0K);
    }
}
