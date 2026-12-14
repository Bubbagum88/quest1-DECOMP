package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import java.io.IOException;
import java.lang.reflect.Modifier;
import kotlin.AbstractC0116Af;
import kotlin.AnonymousClass00;
import kotlin.C0143Md;
import kotlin.C0168Nw;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.O3;
import kotlin.RJ;
import kotlin.Sa;

/* loaded from: classes2.dex */
public final class BeanAsArrayBuilderDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C0168Nw _buildMethod;
    public final BeanDeserializerBase _delegate;
    public final Sa[] _orderedProperties;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        String str;
        StringBuilder A0C;
        String str2;
        if (((C5s) abstractC0116Af).A00 != Jd.START_ARRAY) {
            str = "mappingException";
        } else if (this._vanillaProcessing || !this._nonStandardCreation) {
            str = "createUsingDefault";
        } else {
            JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
            if (jsonDeserializer == null) {
                if (Modifier.isAbstract(this._beanType._class.getModifiers())) {
                    A0C = AnonymousClass00.A0C("Can not instantiate abstract type ");
                    A0C.append(this._beanType);
                    str2 = " (need to add/enable type information?)";
                } else {
                    A0C = AnonymousClass00.A0C("No suitable constructor found for type ");
                    A0C.append(this._beanType);
                    str2 = ": can not instantiate from JSON object (need to add/enable type information?)";
                }
                throw O3.A00(abstractC0116Af, AnonymousClass00.A08(str2, A0C));
            }
            jsonDeserializer.A04(abstractC0116Af, rj);
            str = "createUsingDelegate";
        }
        throw C0143Md.A02(str);
    }
}
