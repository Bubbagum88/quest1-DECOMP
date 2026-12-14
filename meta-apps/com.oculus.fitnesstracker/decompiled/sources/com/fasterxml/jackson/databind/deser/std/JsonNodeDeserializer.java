package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.AnonymousClass031;
import X.AnonymousClass036;
import X.C04300aP;
import X.C0JR;
import X.C0LB;
import X.C0LO;
import X.C0MK;
import X.EnumC05110bw;

/* loaded from: classes.dex */
public final class JsonNodeDeserializer extends BaseNodeDeserializer {
    public static final JsonNodeDeserializer A00 = new JsonNodeDeserializer();

    public final class ArrayDeserializer extends BaseNodeDeserializer {
        public static final ArrayDeserializer A00 = new ArrayDeserializer();
        public static final long serialVersionUID = 1;

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final AnonymousClass036 A0O(C0MK c0mk, C0LO c0lo) {
            if (AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY)) {
                return A0i(c0mk, c0lo, c0lo._config._nodeFactory);
            }
            throw c0lo.A0C(AnonymousClass036.class);
        }
    }

    public final class ObjectDeserializer extends BaseNodeDeserializer {
        public static final ObjectDeserializer A00 = new ObjectDeserializer();
        public static final long serialVersionUID = 1;

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final AnonymousClass031 A0O(C0MK c0mk, C0LO c0lo) {
            EnumC05110bw A0Y = c0mk.A0Y();
            if (A0Y == EnumC05110bw.START_OBJECT) {
                c0mk.A0Z();
            } else if (A0Y != EnumC05110bw.FIELD_NAME) {
                throw c0lo.A0C(AnonymousClass031.class);
            }
            return A0j(c0mk, c0lo, c0lo._config._nodeFactory);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final C0LB A0O(C0MK c0mk, C0LO c0lo) {
        int[] iArr = C04300aP.A00;
        int ordinal = c0mk.A0Y().ordinal();
        int i = iArr[ordinal];
        if (ordinal == 1) {
            return A0j(c0mk, c0lo, c0lo._config._nodeFactory);
        }
        C0JR c0jr = c0lo._config._nodeFactory;
        return i != 2 ? A0h(c0mk, c0lo, c0jr) : A0i(c0mk, c0lo, c0jr);
    }
}
