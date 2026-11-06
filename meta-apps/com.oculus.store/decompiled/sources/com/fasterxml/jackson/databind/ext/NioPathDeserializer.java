package com.fasterxml.jackson.databind.ext;

import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.AnonymousClass000;
import X.C008403u;
import com.fasterxml.jackson.databind.deser.std.StdScalarDeserializer;
import java.io.File;
import java.nio.file.Path;
import java.util.Collection;
import java.util.Collections;

/* loaded from: classes.dex */
public final class NioPathDeserializer extends StdScalarDeserializer<Path> {
    public static final Collection<String> A00 = Collections.singletonList("file");
    public static final long serialVersionUID = 1;
    public final Collection<String> _allowedSchemes;

    static {
        for (File file : File.listRoots()) {
            String path = file.getPath();
            if (path.length() >= 2 && Character.isLetter(path.charAt(0)) && path.charAt(1) == ':') {
                return;
            }
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NioPathDeserializer() {
        super(Path.class);
        Collection<String> collection = A00;
        if (collection == null) {
            throw AnonymousClass000.A0V("Argument `allowedSchemes` must not be null");
        }
        this._allowedSchemes = collection;
    }

    public static final void A00() {
        throw AnonymousClass000.A0a("hasToken");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        A00();
        throw C008403u.createAndThrow();
    }
}
