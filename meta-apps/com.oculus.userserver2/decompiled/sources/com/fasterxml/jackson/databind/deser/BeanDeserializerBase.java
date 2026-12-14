package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Modifier;
import java.util.HashSet;
import java.util.Map;
import kotlin.AbstractC00207s;
import kotlin.AbstractC00288l;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass68;
import kotlin.C00197g;
import kotlin.C00227u;
import kotlin.C4q;
import kotlin.C5x;
import kotlin.C6C;
import kotlin.C6D;
import kotlin.C6I;
import kotlin.C6s;
import kotlin.C7R;
import kotlin.C7i;
import kotlin.CM;
import kotlin.FA;
import kotlin.FC;
import kotlin.FE;
import kotlin.FJ;
import kotlin.QN;

/* loaded from: classes.dex */
public abstract class BeanDeserializerBase extends StdDeserializer<Object> implements C5x, AnonymousClass68, Serializable {
    public static final long serialVersionUID = -2038793552422727904L;
    public C6D _anySetter;
    public final Map<String, AbstractC00288l> _backRefs;
    public final C7R _beanProperties;
    public final FC _beanType;
    public JsonDeserializer<Object> _delegateDeserializer;
    public C00197g _externalTypeIdHandler;
    public final HashSet<String> _ignorableProps;
    public final boolean _ignoreAllUnknown;
    public final C6s[] _injectables;
    public final boolean _needViewProcesing;
    public boolean _nonStandardCreation;
    public final C7i _objectIdReader;
    public AbstractC00207s _propertyBasedCreator;
    public final QN _serializationShape;
    public C00227u _unwrappedPropertyHandler;
    public final C6I _valueInstantiator;
    public boolean _vanillaProcessing;

    public final void A0D(FJ fj, FE fe) throws IOException, CM {
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            try {
                jsonDeserializer.A04(fj, fe);
                throw AnonymousClass00.A0B("createUsingDelegate");
            } catch (Exception e) {
                e = e;
                while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                    e = e.getCause();
                }
                if (!(e instanceof Error)) {
                    if (fe != null) {
                        str = "isEnabled";
                    } else if (!(e instanceof IOException)) {
                        str = "instantiationException";
                    }
                }
                throw e;
            }
        }
        str = "mappingException";
        throw AnonymousClass00.A0B(str);
    }

    public final void A0F(FJ fj, FE fe) throws IOException, CM {
        JsonDeserializer<Object> jsonDeserializer;
        String str;
        int[] iArr = C4q.A00;
        int intValue = fj.A02().intValue();
        int i = iArr[intValue];
        if (intValue != 0) {
            jsonDeserializer = this._delegateDeserializer;
            if (i != 2) {
                if (jsonDeserializer == null) {
                    str = "instantiationException";
                }
                jsonDeserializer.A04(fj, fe);
                str = "createUsingDelegate";
            } else {
                if (jsonDeserializer == null) {
                    ((C6C) fj).A07().longValue();
                    str = "createFromLong";
                }
                jsonDeserializer.A04(fj, fe);
                str = "createUsingDelegate";
            }
        } else {
            jsonDeserializer = this._delegateDeserializer;
            if (jsonDeserializer == null) {
                fj.A00();
                str = "createFromInt";
            }
            jsonDeserializer.A04(fj, fe);
            str = "createUsingDelegate";
        }
        throw AnonymousClass00.A0B(str);
    }

    public final void A0G(FJ fj, FE fe) throws IOException, CM {
        StringBuilder A0N;
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            jsonDeserializer.A04(fj, fe);
            throw AnonymousClass00.A0B("createUsingDelegate");
        }
        if (Modifier.isAbstract(this._beanType._class.getModifiers())) {
            A0N = AnonymousClass00.A0N("Can not instantiate abstract type ");
            A0N.append(this._beanType);
            str = " (need to add/enable type information?)";
        } else {
            A0N = AnonymousClass00.A0N("No suitable constructor found for type ");
            A0N.append(this._beanType);
            str = ": can not instantiate from JSON object (need to add/enable type information?)";
        }
        throw FA.A00(fj, AnonymousClass00.A0G(str, A0N));
    }

    public final void A0E(FJ fj, FE fe) throws IOException, CM {
        String str;
        int intValue = fj.A02().intValue();
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        switch (intValue) {
            case 3:
            case 4:
                if (jsonDeserializer == null) {
                    ((C6C) fj).A07().doubleValue();
                    str = "createFromDouble";
                    break;
                }
                jsonDeserializer.A04(fj, fe);
                str = "createUsingDelegate";
                break;
            default:
                if (jsonDeserializer == null) {
                    str = "instantiationException";
                    break;
                }
                jsonDeserializer.A04(fj, fe);
                str = "createUsingDelegate";
                break;
        }
        throw AnonymousClass00.A0B(str);
    }
}
