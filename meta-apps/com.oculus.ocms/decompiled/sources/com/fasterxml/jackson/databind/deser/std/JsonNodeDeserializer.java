package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.AbstractC02430Th;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C05F;
import kotlin.C05M;
import kotlin.C0T4;
import kotlin.C0Tv;
import kotlin.C0U5;
import kotlin.EnumC04600kS;

/* loaded from: classes.dex */
public class JsonNodeDeserializer extends BaseNodeDeserializer {
    public static final JsonNodeDeserializer A00 = new JsonNodeDeserializer();

    public static final class ArrayDeserializer extends BaseNodeDeserializer {
        public static final ArrayDeserializer A00 = new ArrayDeserializer();
        public static final long serialVersionUID = 1;

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
        public final C05M A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
            if (AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY)) {
                return A0h(c0Tv, abstractC02470Tm, abstractC02470Tm._config._nodeFactory);
            }
            throw abstractC02470Tm.A0A(C05M.class);
        }
    }

    public static final class ObjectDeserializer extends BaseNodeDeserializer {
        public static final ObjectDeserializer A00 = new ObjectDeserializer();
        public static final long serialVersionUID = 1;

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
        public final C05F A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
            EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
            if (enumC04600kSA0U == EnumC04600kS.START_OBJECT) {
                c0Tv.A0V();
            } else if (enumC04600kSA0U != EnumC04600kS.FIELD_NAME) {
                throw abstractC02470Tm.A0A(C05F.class);
            }
            return A0i(c0Tv, abstractC02470Tm, abstractC02470Tm._config._nodeFactory);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    public final AbstractC02430Th A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        int[] iArr = C0U5.A00;
        int iOrdinal = c0Tv.A0U().ordinal();
        int i = iArr[iOrdinal];
        if (iOrdinal == 1) {
            return A0i(c0Tv, abstractC02470Tm, abstractC02470Tm._config._nodeFactory);
        }
        C0T4 c0t4 = abstractC02470Tm._config._nodeFactory;
        return i != 2 ? A0g(c0Tv, abstractC02470Tm, c0t4) : A0h(c0Tv, abstractC02470Tm, c0t4);
    }
}
