package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.base.Absent;
import com.google.common.base.Optional;
import com.google.common.base.Present;
import java.io.IOException;
import kotlin.C0qE;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;

/* loaded from: classes2.dex */
public final class GuavaOptionalDeserializer extends StdDeserializer<Optional<?>> {
    public final C0qE _referenceType;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Optional<?> A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        return new Present(c0qG.A09(this._referenceType).A0P(c0qP, c0qG));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0O() {
        return Absent.INSTANCE;
    }

    public GuavaOptionalDeserializer(C0qE c0qE) {
        super(c0qE);
        this._referenceType = c0qE.A0C(0);
    }
}
