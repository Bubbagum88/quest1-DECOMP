package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.util.Locale;
import kotlin.C0qG;
import kotlin.C19n;

/* loaded from: classes.dex */
public class JdkDeserializers$LocaleDeserializer extends FromStringDeserializer<Locale> {
    public static final JdkDeserializers$LocaleDeserializer A00 = new JdkDeserializers$LocaleDeserializer();

    public JdkDeserializers$LocaleDeserializer() {
        super(Locale.class);
    }

    public static final Locale A00(String str) throws IOException {
        int indexOf = str.indexOf(95);
        if (indexOf < 0) {
            return new Locale(str);
        }
        String substring = str.substring(0, indexOf);
        String substring2 = str.substring(indexOf + 1);
        int indexOf2 = substring2.indexOf(95);
        return indexOf2 < 0 ? new Locale(substring, substring2) : new Locale(substring, substring2.substring(0, indexOf2), substring2.substring(indexOf2 + 1));
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ Object A0j(C0qG c0qG, String str) throws IOException, C19n {
        return A00(str);
    }
}
