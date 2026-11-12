package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.base.Absent;
import com.google.common.base.Optional;
import com.google.common.base.Present;
import java.io.IOException;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.C0Tv;

/* loaded from: classes.dex */
public final class GuavaOptionalDeserializer extends StdDeserializer<Optional<?>> {
    public final AbstractC02450Tk _referenceType;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    public final Optional<?> A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        Object objA0N = abstractC02470Tm.A07(this._referenceType).A0N(c0Tv, abstractC02470Tm);
        if (objA0N != null) {
            return new Present(objA0N);
        }
        throw null;
    }

    public GuavaOptionalDeserializer(AbstractC02450Tk abstractC02450Tk) {
        super(abstractC02450Tk);
        this._referenceType = abstractC02450Tk.A0B(0);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0L() {
        return Absent.INSTANCE;
    }
}
