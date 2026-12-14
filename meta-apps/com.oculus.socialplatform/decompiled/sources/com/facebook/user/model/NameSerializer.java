package com.facebook.user.model;

import androidx.core.content.FileProvider;
import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C19n;
import kotlin.C1rx;
import kotlin.C1sS;

/* loaded from: classes2.dex */
public class NameSerializer extends JsonSerializer<Name> {
    static {
        C1rx.A06.putIfAbsent(Name.class, new NameSerializer());
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Name name, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        Name name2 = name;
        if (name2 == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        C1sS.A03(c0qR, "firstName", name2.firstName);
        C1sS.A03(c0qR, "lastName", name2.lastName);
        C1sS.A03(c0qR, FileProvider.DISPLAYNAME_FIELD, name2.displayName);
        c0qR.A0J();
    }
}
