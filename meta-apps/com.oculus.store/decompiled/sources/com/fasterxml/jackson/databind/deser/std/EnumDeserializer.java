package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.C008403u;
import X.C41221xg;

/* loaded from: classes.dex */
public abstract class EnumDeserializer extends StdScalarDeserializer {
    public static final long serialVersionUID = 1;
    public final Boolean _caseInsensitive;
    public final Enum<?> _enumDefaultValue;
    public Object[] _enumsByIndex;
    public final boolean _isFromIntValue;
    public final C41221xg _lookupByEnumNaming;
    public final C41221xg _lookupByName;
    public volatile C41221xg _lookupByToString;
    public Boolean _useDefaultValueForUnknownEnum;
    public Boolean _useNullForUnknownEnum;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw C008403u.createAndThrow();
    }
}
