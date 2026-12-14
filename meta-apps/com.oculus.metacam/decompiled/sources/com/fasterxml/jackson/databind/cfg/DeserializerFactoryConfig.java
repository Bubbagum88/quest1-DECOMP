package com.fasterxml.jackson.databind.cfg;

import com.fasterxml.jackson.databind.AbstractTypeResolver;
import com.fasterxml.jackson.databind.deser.BeanDeserializerModifier;
import com.fasterxml.jackson.databind.deser.Deserializers;
import com.fasterxml.jackson.databind.deser.KeyDeserializers;
import com.fasterxml.jackson.databind.deser.ValueInstantiators;
import com.fasterxml.jackson.databind.deser.std.StdKeyDeserializers;
import com.fasterxml.jackson.databind.util.ArrayBuilders;
import java.io.Serializable;

/* loaded from: classes.dex */
public class DeserializerFactoryConfig implements Serializable {
    public final AbstractTypeResolver[] _abstractTypeResolvers;
    public final Deserializers[] _additionalDeserializers;
    public final KeyDeserializers[] _additionalKeyDeserializers;
    public final BeanDeserializerModifier[] _modifiers;
    public final ValueInstantiators[] _valueInstantiators;
    public static final Deserializers[] NO_DESERIALIZERS = new Deserializers[0];
    public static final BeanDeserializerModifier[] NO_MODIFIERS = new BeanDeserializerModifier[0];
    public static final AbstractTypeResolver[] NO_ABSTRACT_TYPE_RESOLVERS = new AbstractTypeResolver[0];
    public static final ValueInstantiators[] NO_VALUE_INSTANTIATORS = new ValueInstantiators[0];
    public static final KeyDeserializers[] DEFAULT_KEY_DESERIALIZERS = {new StdKeyDeserializers()};

    public DeserializerFactoryConfig() {
        this._additionalDeserializers = 0 == 0 ? NO_DESERIALIZERS : null;
        this._additionalKeyDeserializers = 0 == 0 ? DEFAULT_KEY_DESERIALIZERS : null;
        this._modifiers = 0 == 0 ? NO_MODIFIERS : null;
        this._abstractTypeResolvers = 0 == 0 ? NO_ABSTRACT_TYPE_RESOLVERS : null;
        this._valueInstantiators = 0 == 0 ? NO_VALUE_INSTANTIATORS : null;
    }

    public Iterable<AbstractTypeResolver> abstractTypeResolvers() {
        return new ArrayBuilders.ArrayIterator(this._abstractTypeResolvers);
    }

    public Iterable<BeanDeserializerModifier> deserializerModifiers() {
        return new ArrayBuilders.ArrayIterator(this._modifiers);
    }

    public Iterable<Deserializers> deserializers() {
        return new ArrayBuilders.ArrayIterator(this._additionalDeserializers);
    }

    public boolean hasDeserializerModifiers() {
        return this._modifiers.length > 0;
    }
}
