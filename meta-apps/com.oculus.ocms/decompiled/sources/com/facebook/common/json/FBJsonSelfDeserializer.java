package com.facebook.common.json;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Throwables;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C0Tv;
import kotlin.C1VK;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FBJsonSelfDeserializer extends FbJsonDeserializer {
    @Override // com.facebook.common.json.FbJsonDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
        try {
            A0S();
            throw AnonymousClass000.A0I("deserialize");
        } catch (Exception e) {
            Throwables.propagateIfPossible(e, IOException.class);
            C1VK.A00(c0Tv, this.A00, e);
            throw null;
        }
    }
}
