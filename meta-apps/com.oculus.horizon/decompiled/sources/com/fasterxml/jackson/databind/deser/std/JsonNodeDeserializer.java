package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.C0OW;
import kotlin.C2TQ;
import kotlin.C2TR;
import kotlin.C2TS;
import kotlin.C2Ta;
import kotlin.C2UZ;
import kotlin.C2V8;
import kotlin.EnumC05350hH;

/* loaded from: classes2.dex */
public final class JsonNodeDeserializer extends BaseNodeDeserializer {
    public static final JsonNodeDeserializer A00 = new JsonNodeDeserializer();

    public static final class ArrayDeserializer extends BaseNodeDeserializer {
        public static final ArrayDeserializer A00 = new ArrayDeserializer();
        public static final long serialVersionUID = 1;

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final C2TR A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
            if (c0ow.A0G()) {
                return A0h(c0ow, c2v8, c2v8._config._nodeFactory);
            }
            c2v8.A0D();
            throw null;
        }
    }

    public static final class ObjectDeserializer extends BaseNodeDeserializer {
        public static final ObjectDeserializer A00 = new ObjectDeserializer();
        public static final long serialVersionUID = 1;

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final C2TQ A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
            EnumC05350hH enumC05350hHA0W = c0ow.A0W();
            if (enumC05350hHA0W == EnumC05350hH.START_OBJECT) {
                c0ow.A0e();
            } else if (enumC05350hHA0W != EnumC05350hH.FIELD_NAME) {
                c2v8.A0D();
                throw null;
            }
            return A0i(c0ow, c2v8, c2v8._config._nodeFactory);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final C2TS A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        int[] iArr = C2UZ.A00;
        int iOrdinal = c0ow.A0W().ordinal();
        int i = iArr[iOrdinal];
        if (iOrdinal == 1) {
            return A0i(c0ow, c2v8, c2v8._config._nodeFactory);
        }
        C2Ta c2Ta = c2v8._config._nodeFactory;
        return i != 2 ? A0g(c0ow, c2v8, c2Ta) : A0h(c0ow, c2v8, c2Ta);
    }
}
