package com.fasterxml.jackson.databind.cfg;

import com.fasterxml.jackson.databind.ser.BeanSerializerModifier;
import com.fasterxml.jackson.databind.ser.Serializers;
import java.io.Serializable;

/* loaded from: classes.dex */
public final class SerializerFactoryConfig implements Serializable {
    public final Serializers[] _additionalKeySerializers;
    public final Serializers[] _additionalSerializers;
    public final BeanSerializerModifier[] _modifiers;
    public static final Serializers[] NO_SERIALIZERS = new Serializers[0];
    public static final BeanSerializerModifier[] NO_MODIFIERS = new BeanSerializerModifier[0];

    public SerializerFactoryConfig() {
        Serializers[] serializersArr = null;
        BeanSerializerModifier[] beanSerializerModifierArr = null;
        this._additionalSerializers = 0 == 0 ? NO_SERIALIZERS : null;
        this._additionalKeySerializers = 0 == 0 ? NO_SERIALIZERS : serializersArr;
        this._modifiers = 0 == 0 ? NO_MODIFIERS : beanSerializerModifierArr;
    }
}
