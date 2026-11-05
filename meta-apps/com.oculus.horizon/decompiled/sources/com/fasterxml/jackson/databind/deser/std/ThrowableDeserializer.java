package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.deser.BeanDeserializer;
import kotlin.C2Zn;

/* loaded from: classes2.dex */
public final class ThrowableDeserializer extends BeanDeserializer {
    public static final long serialVersionUID = 1;

    public ThrowableDeserializer(BeanDeserializer beanDeserializer, C2Zn c2Zn) {
        super(beanDeserializer, c2Zn);
    }

    public ThrowableDeserializer(BeanDeserializer beanDeserializer) {
        super(beanDeserializer);
        this._vanillaProcessing = false;
    }
}
