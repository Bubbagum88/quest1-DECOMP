package com.fasterxml.jackson.databind.deser.std;

import X.C1JP;
import com.fasterxml.jackson.databind.deser.BeanDeserializer;

/* loaded from: classes2.dex */
public final class ThrowableDeserializer extends BeanDeserializer {
    public static final long serialVersionUID = 1;

    public ThrowableDeserializer(BeanDeserializer beanDeserializer) {
        super(beanDeserializer);
        this._vanillaProcessing = false;
    }

    public ThrowableDeserializer(BeanDeserializer beanDeserializer, C1JP c1jp) {
        super(beanDeserializer, c1jp);
    }
}
