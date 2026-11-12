package com.fasterxml.jackson.datatype.guava.deser;

import X.AbstractC29571bg;
import X.AbstractC41141xM;
import X.AbstractC41191xW;
import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.C008403u;
import X.EnumC12480gw;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.collect.BoundType;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public abstract class RangeDeserializer extends StdDeserializer {
    public static final Pattern A00 = Pattern.compile("\\.\\.");
    public static final long serialVersionUID = 1;
    public final BoundType _defaultBoundType;
    public final JsonDeserializer<Object> _endpointDeserializer;
    public final AbstractC41141xM _fieldNames;
    public final AbstractC41191xW _fromStringDeserializer;
    public final AbstractC29571bg _rangeType;
    public final EnumC12480gw _shape;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw C008403u.createAndThrow();
    }

    public abstract void A02();
}
