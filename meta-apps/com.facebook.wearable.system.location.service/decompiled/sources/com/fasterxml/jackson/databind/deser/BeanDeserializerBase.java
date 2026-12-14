package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Modifier;
import java.util.HashSet;
import java.util.Map;
import kotlin.AbstractC0116Af;
import kotlin.AnonymousClass00;
import kotlin.C0143Md;
import kotlin.Jb;
import kotlin.O3;
import kotlin.OS;
import kotlin.RI;
import kotlin.RJ;
import kotlin.RT;
import kotlin.SU;
import kotlin.SX;
import kotlin.Sa;
import kotlin.Sp;
import kotlin.T5;
import kotlin.T8;
import kotlin.T9;
import kotlin.TA;
import kotlin.TB;
import kotlin.TC;
import kotlin.TD;
import kotlin.TO;

/* loaded from: classes2.dex */
public abstract class BeanDeserializerBase extends StdDeserializer<Object> implements T5, T8, Serializable {
    public static final long serialVersionUID = -2038793552422727904L;
    public T9 _anySetter;
    public final Map<String, Sa> _backRefs;
    public final OS _beanProperties;
    public final SU _beanType;
    public JsonDeserializer<Object> _delegateDeserializer;
    public TB _externalTypeIdHandler;
    public final HashSet<String> _ignorableProps;
    public final boolean _ignoreAllUnknown;
    public final TO[] _injectables;
    public final boolean _needViewProcesing;
    public boolean _nonStandardCreation;
    public final Sp _objectIdReader;
    public TC _propertyBasedCreator;
    public final RI _serializationShape;
    public TD _unwrappedPropertyHandler;
    public final TA _valueInstantiator;
    public boolean _vanillaProcessing;

    private final void A0H(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        StringBuilder A0C;
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            jsonDeserializer.A04(abstractC0116Af, rj);
            throw C0143Md.A02("createUsingDelegate");
        }
        if (Modifier.isAbstract(this._beanType._class.getModifiers())) {
            A0C = AnonymousClass00.A0C("Can not instantiate abstract type ");
            A0C.append(this._beanType);
            str = " (need to add/enable type information?)";
        } else {
            A0C = AnonymousClass00.A0C("No suitable constructor found for type ");
            A0C.append(this._beanType);
            str = ": can not instantiate from JSON object (need to add/enable type information?)";
        }
        throw O3.A00(abstractC0116Af, AnonymousClass00.A08(str, A0C));
    }

    public final void A0D(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        boolean z = this instanceof BuilderBasedDeserializer;
        if (!this._nonStandardCreation) {
            throw C0143Md.A02("createUsingDefault");
        }
        A0H(abstractC0116Af, rj);
        throw null;
    }

    public final void A0E(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            try {
                jsonDeserializer.A04(abstractC0116Af, rj);
                throw C0143Md.A02("createUsingDelegate");
            } catch (Exception e) {
                e = e;
                while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                    e = e.getCause();
                }
                if (!(e instanceof Error)) {
                    if (rj != null) {
                        str = "isEnabled";
                    } else if (!(e instanceof IOException)) {
                        str = "instantiationException";
                    }
                }
                throw e;
            }
        }
        str = "mappingException";
        throw C0143Md.A02(str);
    }

    public final void A0G(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        JsonDeserializer<Object> jsonDeserializer;
        String str;
        int[] iArr = SX.A00;
        int intValue = abstractC0116Af.A03().intValue();
        int i = iArr[intValue];
        if (intValue != 0) {
            jsonDeserializer = this._delegateDeserializer;
            if (i != 2) {
                if (jsonDeserializer == null) {
                    str = "instantiationException";
                }
                jsonDeserializer.A04(abstractC0116Af, rj);
                str = "createUsingDelegate";
            } else {
                if (jsonDeserializer == null) {
                    ((RT) abstractC0116Af).A09().longValue();
                    str = "createFromLong";
                }
                jsonDeserializer.A04(abstractC0116Af, rj);
                str = "createUsingDelegate";
            }
        } else {
            jsonDeserializer = this._delegateDeserializer;
            if (jsonDeserializer == null) {
                abstractC0116Af.A00();
                str = "createFromInt";
            }
            jsonDeserializer.A04(abstractC0116Af, rj);
            str = "createUsingDelegate";
        }
        throw C0143Md.A02(str);
    }

    public final void A0F(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        String str;
        int intValue = abstractC0116Af.A03().intValue();
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        switch (intValue) {
            case 3:
            case 4:
                if (jsonDeserializer == null) {
                    ((RT) abstractC0116Af).A09().doubleValue();
                    str = "createFromDouble";
                    break;
                }
                jsonDeserializer.A04(abstractC0116Af, rj);
                str = "createUsingDelegate";
                break;
            default:
                if (jsonDeserializer == null) {
                    str = "instantiationException";
                    break;
                }
                jsonDeserializer.A04(abstractC0116Af, rj);
                str = "createUsingDelegate";
                break;
        }
        throw C0143Md.A02(str);
    }
}
