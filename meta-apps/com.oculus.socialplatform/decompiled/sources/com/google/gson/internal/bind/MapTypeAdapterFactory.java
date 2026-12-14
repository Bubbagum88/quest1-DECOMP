package com.google.gson.internal.bind;

import com.google.gson.internal.bind.MapTypeAdapterFactory;
import java.io.IOException;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;
import java.util.Iterator;
import java.util.Map;
import java.util.Properties;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass080;
import kotlin.C007008w;
import kotlin.C007809s;
import kotlin.C01130Bj;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C09K;
import kotlin.C0AK;
import kotlin.C0C3;

/* loaded from: classes.dex */
public final class MapTypeAdapterFactory implements AnonymousClass080 {
    public final C007809s A00;

    @Override // kotlin.AnonymousClass080
    public final <T> C07z<T> A28(final C06E c06e, C0C3<T> c0c3) {
        Type[] typeArr;
        Type type;
        Type type2 = c0c3.A02;
        if (!Map.class.isAssignableFrom(c0c3.A01)) {
            return null;
        }
        Class<?> A00 = C09K.A00(type2);
        if (type2 == Properties.class) {
            typeArr = new Type[2];
            type = String.class;
        } else {
            if (type2 instanceof WildcardType) {
                type2 = ((WildcardType) type2).getUpperBounds()[0];
            }
            C007008w.A00(Map.class.isAssignableFrom(A00));
            Type A02 = C09K.A02(A00, type2, C09K.A04(type2, A00, Map.class), AnonymousClass001.A0q());
            if (A02 instanceof ParameterizedType) {
                typeArr = ((ParameterizedType) A02).getActualTypeArguments();
                Type type3 = typeArr[0];
                final C07z<Boolean> A002 = (type3 != Boolean.TYPE || type3 == Boolean.class) ? C01130Bj.A07 : C0C3.A00(c06e, type3);
                final C07z A003 = C0C3.A00(c06e, typeArr[1]);
                final C0AK<T> A004 = this.A00.A00(c0c3);
                final Type type4 = typeArr[0];
                final Type type5 = typeArr[1];
                return (C07z<T>) new C07z<Map<K, V>>(c06e, A002, A003, A004, this, type4, type5) { // from class: X.0n8
                    public final C07z<K> A00;
                    public final C07z<V> A01;
                    public final C0AK<? extends Map<K, V>> A02;
                    public final /* synthetic */ MapTypeAdapterFactory A03;

                    /* JADX WARN: Multi-variable type inference failed */
                    {
                        this.A03 = this;
                        this.A00 = new C04420mu(c06e, A002, type4);
                        this.A01 = new C04420mu(c06e, A003, type5);
                        this.A02 = A004;
                    }

                    @Override // kotlin.C07z
                    public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Object obj) throws IOException {
                        Map map = (Map) obj;
                        if (map == null) {
                            c0cb.A06();
                            return;
                        }
                        C0CB.A01(c0cb);
                        C0CB.A02(c0cb, "{", 3);
                        Iterator A0t = AnonymousClass001.A0t(map);
                        while (A0t.hasNext()) {
                            Map.Entry A0w = AnonymousClass001.A0w(A0t);
                            c0cb.A09(String.valueOf(A0w.getKey()));
                            this.A01.A04(c0cb, A0w.getValue());
                        }
                        C0CB.A03(c0cb, "}", 3, 5);
                    }

                    @Override // kotlin.C07z
                    public final /* bridge */ /* synthetic */ Object A03(C0C5 c0c5) throws IOException {
                        int i;
                        Integer A0F = c0c5.A0F();
                        if (A0F == AnonymousClass004.A09) {
                            c0c5.A0O();
                            return null;
                        }
                        Map<K, V> A1z = this.A02.A1z();
                        if (A0F == AnonymousClass004.A00) {
                            c0c5.A0K();
                            while (c0c5.A0Q()) {
                                c0c5.A0K();
                                K A03 = this.A00.A03(c0c5);
                                if (A1z.put(A03, this.A01.A03(c0c5)) != null) {
                                    throw new C04690nh(AnonymousClass001.A0V(A03, "duplicate key: ", AnonymousClass001.A0g()));
                                }
                                c0c5.A0M();
                            }
                            c0c5.A0M();
                            return A1z;
                        }
                        c0c5.A0L();
                        while (c0c5.A0Q()) {
                            if (c0c5 instanceof C0nA) {
                                C0nA c0nA = (C0nA) c0c5;
                                C0nA.A04(c0nA, AnonymousClass004.A05);
                                Map.Entry A0w = AnonymousClass001.A0w((Iterator) c0nA.A02[c0nA.A00 - 1]);
                                C0nA.A05(c0nA, A0w.getValue());
                                C0nA.A05(c0nA, new C04700ni(AnonymousClass001.A0f(A0w)));
                            } else {
                                int A01 = C0C5.A01(c0c5);
                                if (A01 == 13) {
                                    i = 9;
                                } else if (A01 == 12) {
                                    i = 8;
                                } else {
                                    if (A01 != 14) {
                                        throw C03K.A01(c0c5, "Expected a name but was ");
                                    }
                                    i = 10;
                                }
                                c0c5.A03 = i;
                            }
                            K A032 = this.A00.A03(c0c5);
                            if (A1z.put(A032, this.A01.A03(c0c5)) != null) {
                                throw new C04690nh(AnonymousClass001.A0V(A032, "duplicate key: ", AnonymousClass001.A0g()));
                            }
                        }
                        c0c5.A0N();
                        return A1z;
                    }
                };
            }
            typeArr = new Type[2];
            type = Object.class;
        }
        typeArr[0] = type;
        typeArr[1] = type;
        Type type32 = typeArr[0];
        if (type32 != Boolean.TYPE) {
        }
        final Type A0032 = C0C3.A00(c06e, typeArr[1]);
        final C07z<K> A0042 = this.A00.A00(c0c3);
        final C07z<V> type42 = typeArr[0];
        final C0AK<? extends Map<K, V>> type52 = typeArr[1];
        return (C07z<T>) new C07z<Map<K, V>>(c06e, A002, A0032, A0042, this, type42, type52) { // from class: X.0n8
            public final C07z<K> A00;
            public final C07z<V> A01;
            public final C0AK<? extends Map<K, V>> A02;
            public final /* synthetic */ MapTypeAdapterFactory A03;

            /* JADX WARN: Multi-variable type inference failed */
            {
                this.A03 = this;
                this.A00 = new C04420mu(c06e, A002, type42);
                this.A01 = new C04420mu(c06e, A0032, type52);
                this.A02 = A0042;
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Object obj) throws IOException {
                Map map = (Map) obj;
                if (map == null) {
                    c0cb.A06();
                    return;
                }
                C0CB.A01(c0cb);
                C0CB.A02(c0cb, "{", 3);
                Iterator A0t = AnonymousClass001.A0t(map);
                while (A0t.hasNext()) {
                    Map.Entry A0w = AnonymousClass001.A0w(A0t);
                    c0cb.A09(String.valueOf(A0w.getKey()));
                    this.A01.A04(c0cb, A0w.getValue());
                }
                C0CB.A03(c0cb, "}", 3, 5);
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Object A03(C0C5 c0c5) throws IOException {
                int i;
                Integer A0F = c0c5.A0F();
                if (A0F == AnonymousClass004.A09) {
                    c0c5.A0O();
                    return null;
                }
                Map<K, V> A1z = this.A02.A1z();
                if (A0F == AnonymousClass004.A00) {
                    c0c5.A0K();
                    while (c0c5.A0Q()) {
                        c0c5.A0K();
                        K A03 = this.A00.A03(c0c5);
                        if (A1z.put(A03, this.A01.A03(c0c5)) != null) {
                            throw new C04690nh(AnonymousClass001.A0V(A03, "duplicate key: ", AnonymousClass001.A0g()));
                        }
                        c0c5.A0M();
                    }
                    c0c5.A0M();
                    return A1z;
                }
                c0c5.A0L();
                while (c0c5.A0Q()) {
                    if (c0c5 instanceof C0nA) {
                        C0nA c0nA = (C0nA) c0c5;
                        C0nA.A04(c0nA, AnonymousClass004.A05);
                        Map.Entry A0w = AnonymousClass001.A0w((Iterator) c0nA.A02[c0nA.A00 - 1]);
                        C0nA.A05(c0nA, A0w.getValue());
                        C0nA.A05(c0nA, new C04700ni(AnonymousClass001.A0f(A0w)));
                    } else {
                        int A01 = C0C5.A01(c0c5);
                        if (A01 == 13) {
                            i = 9;
                        } else if (A01 == 12) {
                            i = 8;
                        } else {
                            if (A01 != 14) {
                                throw C03K.A01(c0c5, "Expected a name but was ");
                            }
                            i = 10;
                        }
                        c0c5.A03 = i;
                    }
                    K A032 = this.A00.A03(c0c5);
                    if (A1z.put(A032, this.A01.A03(c0c5)) != null) {
                        throw new C04690nh(AnonymousClass001.A0V(A032, "duplicate key: ", AnonymousClass001.A0g()));
                    }
                }
                c0c5.A0N();
                return A1z;
            }
        };
    }

    public MapTypeAdapterFactory(C007809s c007809s) {
        this.A00 = c007809s;
    }
}
