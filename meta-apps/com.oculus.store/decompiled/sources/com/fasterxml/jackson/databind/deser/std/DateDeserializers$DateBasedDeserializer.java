package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import java.text.DateFormat;

/* loaded from: classes.dex */
public abstract class DateDeserializers$DateBasedDeserializer extends StdScalarDeserializer {
    public final DateFormat _customFormat;
    public final String _formatString;

    public DateDeserializers$DateBasedDeserializer(Class<?> cls) {
        super(cls);
        this._customFormat = null;
        this._formatString = null;
    }

    public final void A02() {
        if (this._customFormat == null) {
            throw AnonymousClass000.A0a("currentTokenId");
        }
        throw AnonymousClass000.A0a("hasToken");
    }
}
