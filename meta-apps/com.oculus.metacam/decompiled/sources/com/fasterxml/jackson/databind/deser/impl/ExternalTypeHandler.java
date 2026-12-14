package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.core.JsonProcessingException;
import com.fasterxml.jackson.core.JsonToken;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.deser.SettableBeanProperty;
import com.fasterxml.jackson.databind.jsontype.TypeDeserializer;
import com.fasterxml.jackson.databind.util.TokenBuffer;
import java.io.IOException;
import java.util.ArrayList;
import java.util.HashMap;

/* loaded from: classes.dex */
public class ExternalTypeHandler {
    public final HashMap<String, Integer> _nameToPropertyIndex;
    public final ExtTypedProperty[] _properties;
    public final TokenBuffer[] _tokens;
    public final String[] _typeIds;

    public static class Builder {
        public final ArrayList<ExtTypedProperty> _properties = new ArrayList<>();
        public final HashMap<String, Integer> _nameToPropertyIndex = new HashMap<>();

        public void addExternal(SettableBeanProperty settableBeanProperty, TypeDeserializer typeDeserializer) {
            ArrayList<ExtTypedProperty> arrayList = this._properties;
            Integer valueOf = Integer.valueOf(arrayList.size());
            arrayList.add(new ExtTypedProperty(settableBeanProperty, typeDeserializer));
            HashMap<String, Integer> hashMap = this._nameToPropertyIndex;
            hashMap.put(settableBeanProperty._propName, valueOf);
            hashMap.put(typeDeserializer.getPropertyName(), valueOf);
        }
    }

    public static final class ExtTypedProperty {
        public final SettableBeanProperty _property;
        public final TypeDeserializer _typeDeserializer;
        public final String _typePropertyName;

        public ExtTypedProperty(SettableBeanProperty settableBeanProperty, TypeDeserializer typeDeserializer) {
            this._property = settableBeanProperty;
            this._typeDeserializer = typeDeserializer;
            this._typePropertyName = typeDeserializer.getPropertyName();
        }

        public String getDefaultTypeId() {
            TypeDeserializer typeDeserializer = this._typeDeserializer;
            Class<?> defaultImpl = typeDeserializer.getDefaultImpl();
            if (defaultImpl == null) {
                return null;
            }
            return typeDeserializer.getTypeIdResolver().idFromValueAndType(null, defaultImpl);
        }

        public boolean hasDefaultType() {
            return this._typeDeserializer.getDefaultImpl() != null;
        }
    }

    public ExternalTypeHandler(ExternalTypeHandler externalTypeHandler) {
        ExtTypedProperty[] extTypedPropertyArr = externalTypeHandler._properties;
        this._properties = extTypedPropertyArr;
        this._nameToPropertyIndex = externalTypeHandler._nameToPropertyIndex;
        int length = extTypedPropertyArr.length;
        this._typeIds = new String[length];
        this._tokens = new TokenBuffer[length];
    }

    public ExternalTypeHandler(ExtTypedProperty[] extTypedPropertyArr, HashMap<String, Integer> hashMap, String[] strArr, TokenBuffer[] tokenBufferArr) {
        this._properties = extTypedPropertyArr;
        this._nameToPropertyIndex = hashMap;
        this._typeIds = strArr;
        this._tokens = tokenBufferArr;
    }

    public final void _deserializeAndSet(JsonParser jsonParser, DeserializationContext deserializationContext, Object obj, int i, String str) throws IOException, JsonProcessingException {
        TokenBuffer tokenBuffer = new TokenBuffer(jsonParser.getCodec());
        tokenBuffer.writeStartArray();
        tokenBuffer.writeString(str);
        JsonParser asParser = this._tokens[i].asParser(jsonParser);
        asParser.nextToken();
        tokenBuffer.copyCurrentStructure(asParser);
        tokenBuffer.writeEndArray();
        JsonParser asParser2 = tokenBuffer.asParser(jsonParser);
        asParser2.nextToken();
        this._properties[i]._property.deserializeAndSet(asParser2, deserializationContext, obj);
    }

    public Object complete(JsonParser jsonParser, DeserializationContext deserializationContext, PropertyValueBuffer propertyValueBuffer, PropertyBasedCreator propertyBasedCreator) throws IOException, JsonProcessingException {
        TokenBuffer[] tokenBufferArr;
        ExtTypedProperty[] extTypedPropertyArr = this._properties;
        int length = extTypedPropertyArr.length;
        Object[] objArr = new Object[length];
        for (int i = 0; i < length; i++) {
            String str = this._typeIds[i];
            if (str == null) {
                tokenBufferArr = this._tokens;
                if (tokenBufferArr[i] != null) {
                    ExtTypedProperty extTypedProperty = extTypedPropertyArr[i];
                    if (!extTypedProperty.hasDefaultType()) {
                        throw deserializationContext.mappingException("Missing external type id property '" + extTypedProperty._typePropertyName + "'");
                    }
                    str = extTypedPropertyArr[i].getDefaultTypeId();
                } else {
                    continue;
                }
            } else {
                tokenBufferArr = this._tokens;
                if (tokenBufferArr[i] == null) {
                    ExtTypedProperty extTypedProperty2 = extTypedPropertyArr[i];
                    throw deserializationContext.mappingException("Missing property '" + extTypedProperty2._property._propName + "' for external type id '" + extTypedProperty2._typePropertyName);
                }
            }
            TokenBuffer tokenBuffer = new TokenBuffer(jsonParser.getCodec());
            tokenBuffer.writeStartArray();
            tokenBuffer.writeString(str);
            JsonParser asParser = tokenBufferArr[i].asParser(jsonParser);
            asParser.nextToken();
            tokenBuffer.copyCurrentStructure(asParser);
            tokenBuffer.writeEndArray();
            JsonParser asParser2 = tokenBuffer.asParser(jsonParser);
            asParser2.nextToken();
            objArr[i] = extTypedPropertyArr[i]._property.deserialize(asParser2, deserializationContext);
        }
        for (int i2 = 0; i2 < length; i2++) {
            SettableBeanProperty settableBeanProperty = extTypedPropertyArr[i2]._property;
            if (propertyBasedCreator.findCreatorProperty(settableBeanProperty._propName) != null) {
                propertyValueBuffer.assignParameter(settableBeanProperty.getCreatorIndex(), objArr[i2]);
            }
        }
        Object build = propertyBasedCreator.build(deserializationContext, propertyValueBuffer);
        for (int i3 = 0; i3 < length; i3++) {
            SettableBeanProperty settableBeanProperty2 = extTypedPropertyArr[i3]._property;
            if (propertyBasedCreator.findCreatorProperty(settableBeanProperty2._propName) == null) {
                settableBeanProperty2.set(build, objArr[i3]);
            }
        }
        return build;
    }

    public Object complete(JsonParser jsonParser, DeserializationContext deserializationContext, Object obj) throws IOException, JsonProcessingException {
        JsonToken jsonToken;
        ExtTypedProperty[] extTypedPropertyArr = this._properties;
        int length = extTypedPropertyArr.length;
        for (int i = 0; i < length; i++) {
            String str = this._typeIds[i];
            if (str == null) {
                TokenBuffer tokenBuffer = this._tokens[i];
                if (tokenBuffer == null) {
                    continue;
                } else {
                    TokenBuffer.Segment segment = tokenBuffer._first;
                    if (segment != null) {
                        jsonToken = segment.type(0);
                    } else {
                        jsonToken = null;
                    }
                    if (jsonToken != null && jsonToken.isScalarValue()) {
                        JsonParser asParser = tokenBuffer.asParser(jsonParser);
                        asParser.nextToken();
                        SettableBeanProperty settableBeanProperty = extTypedPropertyArr[i]._property;
                        Object deserializeIfNatural = TypeDeserializer.deserializeIfNatural(asParser, deserializationContext, settableBeanProperty._type);
                        if (deserializeIfNatural != null) {
                            settableBeanProperty.set(obj, deserializeIfNatural);
                        } else {
                            ExtTypedProperty extTypedProperty = extTypedPropertyArr[i];
                            if (!extTypedProperty.hasDefaultType()) {
                                throw deserializationContext.mappingException("Missing external type id property '" + extTypedProperty._typePropertyName + "'");
                            }
                            str = extTypedPropertyArr[i].getDefaultTypeId();
                        }
                    }
                }
            } else if (this._tokens[i] == null) {
                ExtTypedProperty extTypedProperty2 = extTypedPropertyArr[i];
                throw deserializationContext.mappingException("Missing property '" + extTypedProperty2._property._propName + "' for external type id '" + extTypedProperty2._typePropertyName);
            }
            _deserializeAndSet(jsonParser, deserializationContext, obj, i, str);
        }
        return obj;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0030, code lost:
    
        if (r9._tokens[r7] != null) goto L11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x0032, code lost:
    
        r3 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x005d, code lost:
    
        if (r9._typeIds[r7] != null) goto L11;
     */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0035  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean handlePropertyValue(com.fasterxml.jackson.core.JsonParser r10, com.fasterxml.jackson.databind.DeserializationContext r11, java.lang.String r12, java.lang.Object r13) throws java.io.IOException, com.fasterxml.jackson.core.JsonProcessingException {
        /*
            r9 = this;
            java.util.HashMap<java.lang.String, java.lang.Integer> r0 = r9._nameToPropertyIndex
            java.lang.Object r0 = r0.get(r12)
            java.lang.Integer r0 = (java.lang.Integer) r0
            r3 = 0
            if (r0 != 0) goto Lc
            return r3
        Lc:
            int r7 = r0.intValue()
            com.fasterxml.jackson.databind.deser.impl.ExternalTypeHandler$ExtTypedProperty[] r0 = r9._properties
            r0 = r0[r7]
            java.lang.String r0 = r0._typePropertyName
            boolean r0 = r12.equals(r0)
            r2 = 1
            r4 = r10
            r6 = r13
            if (r0 == 0) goto L46
            java.lang.String[] r1 = r9._typeIds
            java.lang.String r0 = r10.getText()
            r1[r7] = r0
            r10.skipChildren()
            if (r13 == 0) goto L33
            com.fasterxml.jackson.databind.util.TokenBuffer[] r0 = r9._tokens
            r0 = r0[r7]
            if (r0 == 0) goto L33
        L32:
            r3 = 1
        L33:
            if (r3 == 0) goto L45
            java.lang.String[] r0 = r9._typeIds
            r8 = r0[r7]
            r1 = 0
            r0[r7] = r1
            r3 = r9
            r5 = r11
            r3._deserializeAndSet(r4, r5, r6, r7, r8)
            com.fasterxml.jackson.databind.util.TokenBuffer[] r0 = r9._tokens
            r0[r7] = r1
        L45:
            return r2
        L46:
            com.fasterxml.jackson.core.ObjectCodec r0 = r10.getCodec()
            com.fasterxml.jackson.databind.util.TokenBuffer r1 = new com.fasterxml.jackson.databind.util.TokenBuffer
            r1.<init>(r0)
            r1.copyCurrentStructure(r10)
            com.fasterxml.jackson.databind.util.TokenBuffer[] r0 = r9._tokens
            r0[r7] = r1
            if (r13 == 0) goto L33
            java.lang.String[] r0 = r9._typeIds
            r0 = r0[r7]
            if (r0 == 0) goto L33
            goto L32
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.impl.ExternalTypeHandler.handlePropertyValue(com.fasterxml.jackson.core.JsonParser, com.fasterxml.jackson.databind.DeserializationContext, java.lang.String, java.lang.Object):boolean");
    }
}
