package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC29571bg;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* loaded from: classes.dex */
public abstract class StdDeserializer extends JsonDeserializer implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<?> _valueClass;
    public final AbstractC29571bg _valueType = null;

    public StdDeserializer(Class<?> cls) {
        this._valueClass = cls;
    }
}
