package com.fasterxml.jackson.databind.deser.std;

import X.C1ED;
import com.fasterxml.jackson.databind.deser.BeanDeserializer;

/* loaded from: classes2.dex */
public class ThrowableDeserializer extends BeanDeserializer {
    public static final long serialVersionUID = 1;

    public ThrowableDeserializer(BeanDeserializer beanDeserializer, C1ED c1ed) {
        super(beanDeserializer, c1ed);
    }

    public ThrowableDeserializer(BeanDeserializer beanDeserializer) {
        super(beanDeserializer);
        this._vanillaProcessing = false;
    }
}
