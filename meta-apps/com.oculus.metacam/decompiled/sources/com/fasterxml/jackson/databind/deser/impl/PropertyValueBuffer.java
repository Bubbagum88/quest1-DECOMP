package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.deser.SettableAnyProperty;
import com.fasterxml.jackson.databind.deser.SettableBeanProperty;
import com.fasterxml.jackson.databind.deser.impl.PropertyValue;
import java.io.IOException;

/* loaded from: classes.dex */
public final class PropertyValueBuffer {
    public PropertyValue _buffered;
    public final DeserializationContext _context;
    public final Object[] _creatorParameters;
    public Object _idValue;
    public final ObjectIdReader _objectIdReader;
    public int _paramsNeeded;
    public final JsonParser _parser;

    public PropertyValueBuffer(JsonParser jsonParser, DeserializationContext deserializationContext, int i, ObjectIdReader objectIdReader) {
        this._parser = jsonParser;
        this._context = deserializationContext;
        this._paramsNeeded = i;
        this._objectIdReader = objectIdReader;
        this._creatorParameters = new Object[i];
    }

    public boolean assignParameter(int i, Object obj) {
        this._creatorParameters[i] = obj;
        int i2 = this._paramsNeeded - 1;
        this._paramsNeeded = i2;
        return i2 <= 0;
    }

    public void bufferAnyProperty(SettableAnyProperty settableAnyProperty, String str, Object obj) {
        this._buffered = new PropertyValue.Any(this._buffered, obj, settableAnyProperty, str);
    }

    public void bufferProperty(SettableBeanProperty settableBeanProperty, Object obj) {
        this._buffered = new PropertyValue.Regular(this._buffered, obj, settableBeanProperty);
    }

    public void inject(SettableBeanProperty[] settableBeanPropertyArr) {
        for (SettableBeanProperty settableBeanProperty : settableBeanPropertyArr) {
            if (settableBeanProperty != null) {
                this._context.findInjectableValue(settableBeanProperty.getInjectableValueId(), settableBeanProperty, null);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }

    public boolean readIdProperty(String str) throws IOException {
        ObjectIdReader objectIdReader = this._objectIdReader;
        if (objectIdReader == null || !str.equals(objectIdReader.propertyName)) {
            return false;
        }
        this._idValue = objectIdReader.deserializer.deserialize(this._parser, this._context);
        return true;
    }
}
