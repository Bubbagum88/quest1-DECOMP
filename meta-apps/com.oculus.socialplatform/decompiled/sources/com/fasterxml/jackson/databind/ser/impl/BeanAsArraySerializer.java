package com.fasterxml.jackson.databind.ser.impl;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.std.BeanSerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.io.IOException;
import kotlin.C08431tl;
import kotlin.C0q2;
import kotlin.C0q3;
import kotlin.C0qC;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1Af;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C1sJ;
import kotlin.C1v7;
import kotlin.C59N;

/* loaded from: classes2.dex */
public class BeanAsArraySerializer extends BeanSerializerBase {
    public final BeanSerializerBase A00;

    private final void A00(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        C08431tl[] c08431tlArr = this.A05;
        if (c08431tlArr == null || c0q2._serializationView == null) {
            c08431tlArr = this.A06;
        }
        int i = 0;
        try {
            int length = c08431tlArr.length;
            while (i < length) {
                C08431tl c08431tl = c08431tlArr[i];
                if (c08431tl == null) {
                    c0qR.A0K();
                } else {
                    c08431tl.A04(obj, c0qR, c0q2);
                }
                i++;
            }
        } catch (Exception e) {
            StdSerializer.A04(c0q2, obj, i != c08431tlArr.length ? c08431tlArr[i].A06._value : "[anySetter]", e);
            throw null;
        } catch (StackOverflowError e2) {
            C0qC c0qC = new C0qC("Infinite recursion (StackOverflowError)", e2);
            c0qC.A05(new C1Af(obj, i != c08431tlArr.length ? c08431tlArr[i].A06._value : "[anySetter]"));
            throw c0qC;
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.std.BeanSerializerBase, com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        if (C1Ge.A1Y(C0q3.WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED, c0q2)) {
            C08431tl[] c08431tlArr = this.A05;
            if (c08431tlArr == null || c0q2._serializationView == null) {
                c08431tlArr = this.A06;
            }
            if (c08431tlArr.length == 1) {
                A00(obj, c0qR, c0q2);
                return;
            }
        }
        c0qR.A0L();
        A00(obj, c0qR, c0q2);
        c0qR.A0I();
    }

    @Override // com.fasterxml.jackson.databind.ser.std.BeanSerializerBase, com.fasterxml.jackson.databind.JsonSerializer
    public final void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C0qS {
        this.A00.serializeWithType(obj, c0qR, c0q2, c1sJ);
    }

    public final String toString() {
        return C1Gf.A0N(((StdSerializer) this).A00, "BeanAsArraySerializer for ");
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final JsonSerializer<Object> unwrappingSerializer(C59N c59n) {
        return this.A00.unwrappingSerializer(c59n);
    }

    public BeanAsArraySerializer(BeanSerializerBase beanSerializerBase, String[] strArr) {
        super(beanSerializerBase, strArr);
        this.A00 = beanSerializerBase;
    }

    public BeanAsArraySerializer(BeanSerializerBase beanSerializerBase) {
        super((C1v7) null, beanSerializerBase);
        this.A00 = beanSerializerBase;
    }
}
