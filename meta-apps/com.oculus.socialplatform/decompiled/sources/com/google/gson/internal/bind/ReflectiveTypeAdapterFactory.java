package com.google.gson.internal.bind;

import com.google.gson.ExclusionStrategy;
import com.google.gson.internal.Excluder;
import java.lang.reflect.Field;
import java.util.Iterator;
import java.util.List;
import kotlin.AbstractC01220Bv;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass080;
import kotlin.C007809s;
import kotlin.C06D;

/* loaded from: classes.dex */
public final class ReflectiveTypeAdapterFactory implements AnonymousClass080 {
    public final C06D A00;
    public final C007809s A01;
    public final AbstractC01220Bv A02 = AbstractC01220Bv.A00;
    public final Excluder A03;
    public final JsonAdapterAnnotationTypeAdapterFactory A04;

    private final boolean A00(Field field, boolean z) {
        String str;
        Excluder excluder = this.A03;
        Class<?> type = field.getType();
        if (!Enum.class.isAssignableFrom(type) && (type.isAnonymousClass() || type.isLocalClass())) {
            return false;
        }
        Iterator<ExclusionStrategy> it = (z ? excluder.A01 : excluder.A00).iterator();
        if (it.hasNext()) {
            it.next();
            str = "shouldSkipClass";
        } else {
            if ((136 & field.getModifiers()) != 0 || field.isSynthetic()) {
                return false;
            }
            Class<?> type2 = field.getType();
            if (!Enum.class.isAssignableFrom(type2) && (type2.isAnonymousClass() || type2.isLocalClass())) {
                return false;
            }
            List<ExclusionStrategy> list = z ? excluder.A01 : excluder.A00;
            if (list.isEmpty()) {
                return true;
            }
            Iterator<ExclusionStrategy> it2 = list.iterator();
            if (!it2.hasNext()) {
                return true;
            }
            it2.next();
            str = "shouldSkipField";
        }
        throw AnonymousClass001.A0O(str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x00a3, code lost:
    
        if (r22 == null) goto L31;
     */
    /* JADX WARN: Removed duplicated region for block: B:24:0x007a  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00e9 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0046 A[SYNTHETIC] */
    @Override // kotlin.AnonymousClass080
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final <T> kotlin.C07z<T> A28(kotlin.C06E r34, kotlin.C0C3<T> r35) {
        /*
            Method dump skipped, instructions count: 289
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory.A28(X.06E, X.0C3):X.07z");
    }

    public ReflectiveTypeAdapterFactory(C06D c06d, C007809s c007809s, Excluder excluder, JsonAdapterAnnotationTypeAdapterFactory jsonAdapterAnnotationTypeAdapterFactory) {
        this.A01 = c007809s;
        this.A00 = c06d;
        this.A03 = excluder;
        this.A04 = jsonAdapterAnnotationTypeAdapterFactory;
    }
}
