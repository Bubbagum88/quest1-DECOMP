package com.facebook.common.json;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.fasterxml.jackson.databind.deser.std.FromStringDeserializer;
import java.io.IOException;
import kotlin.C0qG;
import kotlin.C16T;
import kotlin.C19n;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UriDeserializer extends FromStringDeserializer<Uri> {
    public UriDeserializer() {
        super(Uri.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ Object A0j(C0qG c0qG, String str) throws IOException, C19n {
        return C16T.A00(str);
    }
}
