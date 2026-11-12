package com.facebook.common.json;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.fasterxml.jackson.databind.deser.std.FromStringDeserializer;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.C01180Gw;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UriDeserializer extends FromStringDeserializer<Uri> {
    public UriDeserializer() {
        super(Uri.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ Object A0h(AbstractC02470Tm abstractC02470Tm, String str) throws IOException {
        return C01180Gw.A00(str);
    }
}
