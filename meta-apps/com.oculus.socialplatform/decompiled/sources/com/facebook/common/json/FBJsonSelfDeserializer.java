package com.facebook.common.json;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Throwables;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C08541vf;
import kotlin.C0qG;
import kotlin.C0qP;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FBJsonSelfDeserializer extends FbJsonDeserializer {
    @Override // com.facebook.common.json.FbJsonDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0qP c0qP, C0qG c0qG) throws IOException {
        try {
            A0U();
            throw AnonymousClass001.A0O("deserialize");
        } catch (Exception e) {
            Throwables.propagateIfPossible(e, IOException.class);
            C08541vf.A00(c0qP, this.A00, e);
            throw null;
        }
    }
}
