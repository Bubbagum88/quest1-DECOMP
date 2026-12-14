package com.facebook.user.model;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C19n;
import kotlin.C1rx;
import kotlin.C1sS;

/* loaded from: classes2.dex */
public class ManagingParentSerializer extends JsonSerializer<ManagingParent> {
    static {
        C1rx.A06.putIfAbsent(ManagingParent.class, new ManagingParentSerializer());
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(ManagingParent managingParent, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        ManagingParent managingParent2 = managingParent;
        if (managingParent2 == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        C1sS.A03(c0qR, "id", managingParent2.mId);
        c0qR.A0J();
    }
}
