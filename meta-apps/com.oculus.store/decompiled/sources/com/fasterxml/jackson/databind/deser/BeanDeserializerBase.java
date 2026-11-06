package com.fasterxml.jackson.databind.deser;

import X.AbstractC12670hF;
import X.AbstractC29571bg;
import X.AbstractC41111xF;
import X.AbstractC41301yX;
import X.AbstractC41431yp;
import X.AbstractC41441yq;
import X.AbstractC41511yx;
import X.AbstractC41521yy;
import X.AbstractC41531yz;
import X.AbstractC41541z0;
import X.AbstractC51982eR;
import X.C12690hH;
import X.EnumC12480gw;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.Serializable;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class BeanDeserializerBase extends StdDeserializer implements Serializable {
    public static final long serialVersionUID = 1;
    public AbstractC41431yp _anySetter;
    public JsonDeserializer<Object> _arrayDelegateDeserializer;
    public final Map<String, AbstractC41111xF> _backRefs;
    public final AbstractC41301yX _beanProperties;
    public final AbstractC29571bg _beanType;
    public JsonDeserializer<Object> _delegateDeserializer;
    public AbstractC41521yy _externalTypeIdHandler;
    public final Set<String> _ignorableProps;
    public final boolean _ignoreAllUnknown;
    public final Set<String> _includableProps;
    public final AbstractC51982eR[] _injectables;
    public final boolean _needViewProcesing;
    public boolean _nonStandardCreation;
    public final AbstractC41441yq _objectIdReader;
    public AbstractC41531yz _propertyBasedCreator;
    public final EnumC12480gw _serializationShape;
    public AbstractC41541z0 _unwrappedPropertyHandler;
    public final AbstractC41511yx _valueInstantiator;
    public boolean _vanillaProcessing;

    static {
        C12690hH c12690hH = C12690hH.A00;
        Iterator<?> it = AbstractC12670hF.A00;
    }
}
