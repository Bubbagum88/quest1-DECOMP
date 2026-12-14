package com.google.android.gms.dynamic;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C0xF;
import android.os.IBinder;
import com.google.android.gms.dynamic.IObjectWrapper;
import java.lang.reflect.Field;

/* loaded from: classes2.dex */
public final class ObjectWrapper extends IObjectWrapper.Stub {
    public final Object A00;

    public static Object unwrap(IObjectWrapper iObjectWrapper) {
        String A0x;
        if (iObjectWrapper instanceof ObjectWrapper) {
            return ((ObjectWrapper) iObjectWrapper).A00;
        }
        IBinder asBinder = iObjectWrapper.asBinder();
        Field[] declaredFields = asBinder.getClass().getDeclaredFields();
        int length = declaredFields.length;
        Field field = null;
        int i = 0;
        for (Field field2 : declaredFields) {
            if (!field2.isSynthetic()) {
                i++;
                field = field2;
            }
        }
        if (i == 1) {
            C0xF.A01(field);
            if (!field.isAccessible()) {
                field.setAccessible(true);
                try {
                    return field.get(asBinder);
                } catch (IllegalAccessException e) {
                    throw new IllegalArgumentException("Could not access the field in remoteBinder.", e);
                } catch (NullPointerException e2) {
                    throw new IllegalArgumentException("Binder object is null.", e2);
                }
            }
            A0x = "IObjectWrapper declared field not private!";
        } else {
            A0x = AnonymousClass001.A0x("Unexpected number of IObjectWrapper declared fields: ", AnonymousClass003.A0V(64), length);
        }
        throw AnonymousClass000.A0X(A0x);
    }

    public static IObjectWrapper wrap(Object obj) {
        return new ObjectWrapper(obj);
    }

    public ObjectWrapper(Object obj) {
        this.A00 = obj;
    }
}
