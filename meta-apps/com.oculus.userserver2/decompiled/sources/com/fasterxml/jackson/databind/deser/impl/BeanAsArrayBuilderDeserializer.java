package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import java.io.IOException;
import java.lang.reflect.Modifier;
import kotlin.AbstractC00288l;
import kotlin.AnonymousClass00;
import kotlin.C6J;
import kotlin.C8t;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FA;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public final class BeanAsArrayBuilderDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C6J _buildMethod;
    public final BeanDeserializerBase _delegate;
    public final AbstractC00288l[] _orderedProperties;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A04(FJ fj, FE fe) throws IOException, CM {
        String str;
        StringBuilder A0N;
        String str2;
        if (((C8t) fj).A00 != EnumC0044Bw.START_ARRAY) {
            str = "mappingException";
        } else if (this._vanillaProcessing || !this._nonStandardCreation) {
            str = "createUsingDefault";
        } else {
            JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
            if (jsonDeserializer == null) {
                if (Modifier.isAbstract(this._beanType._class.getModifiers())) {
                    A0N = AnonymousClass00.A0N("Can not instantiate abstract type ");
                    A0N.append(this._beanType);
                    str2 = " (need to add/enable type information?)";
                } else {
                    A0N = AnonymousClass00.A0N("No suitable constructor found for type ");
                    A0N.append(this._beanType);
                    str2 = ": can not instantiate from JSON object (need to add/enable type information?)";
                }
                throw FA.A00(fj, AnonymousClass00.A0G(str2, A0N));
            }
            jsonDeserializer.A04(fj, fe);
            str = "createUsingDelegate";
        }
        throw AnonymousClass00.A0B(str);
    }
}
