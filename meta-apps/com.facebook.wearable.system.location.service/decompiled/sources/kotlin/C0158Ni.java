package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.net.URL;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.ServiceLoader;
import java.util.Set;
import java.util.jar.JarFile;
import java.util.zip.ZipEntry;
import kotlin.Metadata;
import kotlinx.coroutines.android.AndroidDispatcherFactory;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÀ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J!\u0010\u0005\u001a\u0004\u0018\u00010\u00062\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00060\b2\u0006\u0010\t\u001a\u00020\u0004H\u0082\bJ1\u0010\n\u001a\u0002H\u000b\"\u0004\b\u0000\u0010\u000b2\u0006\u0010\f\u001a\u00020\u00042\u0006\u0010\r\u001a\u00020\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u000b0\bH\u0002¢\u0006\u0002\u0010\u0010J*\u0010\u0011\u001a\b\u0012\u0004\u0012\u0002H\u000b0\u0012\"\u0004\b\u0000\u0010\u000b2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u000b0\b2\u0006\u0010\r\u001a\u00020\u000eH\u0002J\u0013\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00060\u0012H\u0000¢\u0006\u0002\b\u0014J/\u0010\u0015\u001a\b\u0012\u0004\u0012\u0002H\u000b0\u0012\"\u0004\b\u0000\u0010\u000b2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u000b0\b2\u0006\u0010\r\u001a\u00020\u000eH\u0000¢\u0006\u0002\b\u0016J\u0016\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00040\u00122\u0006\u0010\u0018\u001a\u00020\u0019H\u0002J\u0016\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u00040\u00122\u0006\u0010\u001b\u001a\u00020\u001cH\u0002J,\u0010\u001d\u001a\u0002H\u001e\"\u0004\b\u0000\u0010\u001e*\u00020\u001f2\u0012\u0010 \u001a\u000e\u0012\u0004\u0012\u00020\u001f\u0012\u0004\u0012\u0002H\u001e0!H\u0082\b¢\u0006\u0002\u0010\"R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lkotlinx/coroutines/internal/FastServiceLoader;", "", "()V", "PREFIX", "", "createInstanceOf", "Lkotlinx/coroutines/internal/MainDispatcherFactory;", "baseClass", "Ljava/lang/Class;", "serviceClass", "getProviderInstance", "S", "name", "loader", "Ljava/lang/ClassLoader;", "service", "(Ljava/lang/String;Ljava/lang/ClassLoader;Ljava/lang/Class;)Ljava/lang/Object;", "load", "", "loadMainDispatcherFactory", "loadMainDispatcherFactory$kotlinx_coroutines_core", "loadProviders", "loadProviders$kotlinx_coroutines_core", "parse", "url", "Ljava/net/URL;", "parseFile", "r", "Ljava/io/BufferedReader;", "use", "R", "Ljava/util/jar/JarFile;", "block", "Lkotlin/Function1;", "(Ljava/util/jar/JarFile;Lkotlin/jvm/functions/Function1;)Ljava/lang/Object;", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* renamed from: X.Ni, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0158Ni {
    @NotNull
    public static final <T> List<T> A02(@NotNull Iterable<? extends T> iterable) {
        Object obj;
        DA.A01(0, iterable);
        if (iterable instanceof Collection) {
            Collection collection = (Collection) iterable;
            int size = collection.size();
            if (size != 0) {
                if (size != 1) {
                    return new ArrayList(collection);
                }
                obj = iterable instanceof List ? ((List) iterable).get(0) : iterable.iterator().next();
                List<T> singletonList = Collections.singletonList(obj);
                DA.A02(singletonList);
                return singletonList;
            }
            return C7Z.A00;
        }
        ArrayList arrayList = new ArrayList();
        A03(iterable, arrayList);
        int size2 = arrayList.size();
        if (size2 != 0) {
            if (size2 != 1) {
                return arrayList;
            }
            obj = arrayList.get(0);
            List<T> singletonList2 = Collections.singletonList(obj);
            DA.A02(singletonList2);
            return singletonList2;
        }
        return C7Z.A00;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x003d, code lost:
    
        if (java.lang.Character.isSpaceChar(r1) != false) goto L19;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.util.List<java.lang.String> A00(java.io.BufferedReader r7) {
        /*
            java.util.LinkedHashSet r4 = new java.util.LinkedHashSet
            r4.<init>()
        L5:
            java.lang.String r6 = r7.readLine()
            if (r6 != 0) goto L10
            java.util.List r0 = A02(r4)
            return r0
        L10:
            java.lang.String r0 = "#"
            r2 = 0
            int r1 = r6.indexOf(r0, r2)
            r0 = -1
            if (r1 == r0) goto L21
            java.lang.String r6 = r6.substring(r2, r1)
            kotlin.DA.A02(r6)
        L21:
            int r5 = r6.length()
            r0 = 1
            int r5 = r5 - r0
            r3 = 0
        L28:
            if (r3 > r5) goto L4e
            r0 = r5
            if (r2 != 0) goto L2e
            r0 = r3
        L2e:
            char r1 = r6.charAt(r0)
            boolean r0 = java.lang.Character.isWhitespace(r1)
            if (r0 != 0) goto L3f
            boolean r1 = java.lang.Character.isSpaceChar(r1)
            r0 = 0
            if (r1 == 0) goto L40
        L3f:
            r0 = 1
        L40:
            if (r2 != 0) goto L49
            if (r0 != 0) goto L46
            r2 = 1
            goto L28
        L46:
            int r3 = r3 + 1
            goto L28
        L49:
            if (r0 == 0) goto L4e
            int r5 = r5 + (-1)
            goto L28
        L4e:
            int r0 = r5 + 1
            java.lang.CharSequence r0 = r6.subSequence(r3, r0)
            java.lang.String r3 = r0.toString()
            r2 = 0
        L59:
            int r0 = r3.length()
            if (r2 >= r0) goto L7a
            char r1 = r3.charAt(r2)
            int r2 = r2 + 1
            r0 = 46
            if (r1 == r0) goto L59
            boolean r0 = java.lang.Character.isJavaIdentifierPart(r1)
            if (r0 != 0) goto L59
            java.lang.String r0 = "Illegal service provider class name: "
            java.lang.String r0 = kotlin.DA.A00(r0, r3)
            java.lang.IllegalArgumentException r0 = kotlin.C0143Md.A00(r0)
            throw r0
        L7a:
            int r0 = r3.length()
            if (r0 <= 0) goto L5
            r4.add(r3)
            goto L5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0158Ni.A00(java.io.BufferedReader):java.util.List");
    }

    public static final List A01(ClassLoader classLoader) {
        Set linkedHashSet;
        List<String> A00;
        try {
            ArrayList<URL> list = Collections.list(classLoader.getResources(DA.A00("META-INF/services/", AndroidDispatcherFactory.class.getName())));
            DA.A02(list);
            ArrayList arrayList = new ArrayList();
            for (URL url : list) {
                String url2 = url.toString();
                DA.A01(0, url2);
                if (url2.startsWith("jar")) {
                    String A01 = AnonymousClass05.A01(url2, "jar:file:");
                    int A002 = AnonymousClass05.A00(A01, '!', 0, 6);
                    if (A002 != -1) {
                        A01 = A01.substring(0, A002);
                        DA.A02(A01);
                    }
                    String A012 = AnonymousClass05.A01(url2, "!/");
                    JarFile jarFile = new JarFile(A01, false);
                    try {
                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(jarFile.getInputStream(new ZipEntry(A012)), "UTF-8"));
                        try {
                            A00 = A00(bufferedReader);
                            bufferedReader.close();
                            try {
                                jarFile.close();
                            } catch (Throwable th) {
                                throw th;
                            }
                        } catch (Throwable th2) {
                            try {
                                throw th2;
                            } catch (Throwable th3) {
                                try {
                                    bufferedReader.close();
                                } catch (Throwable th4) {
                                    C7e.A00(th2, th4);
                                }
                                throw th3;
                            }
                        }
                    } catch (Throwable th5) {
                        try {
                            throw th5;
                        } catch (Throwable th6) {
                            try {
                                jarFile.close();
                                throw th6;
                            } catch (Throwable th7) {
                                C7e.A00(th5, th7);
                                throw th5;
                            }
                        }
                    }
                } else {
                    BufferedReader bufferedReader2 = new BufferedReader(new InputStreamReader(url.openStream()));
                    try {
                        A00 = A00(bufferedReader2);
                        bufferedReader2.close();
                    } catch (Throwable th8) {
                        try {
                            throw th8;
                        } catch (Throwable th9) {
                            try {
                                bufferedReader2.close();
                                throw th9;
                            } catch (Throwable th10) {
                                C7e.A00(th8, th10);
                                throw th9;
                            }
                        }
                    }
                }
                if (A00 instanceof Collection) {
                    arrayList.addAll(A00);
                } else {
                    Iterator<T> it = A00.iterator();
                    while (it.hasNext()) {
                        arrayList.add(it.next());
                    }
                }
            }
            if (arrayList instanceof Collection) {
                int size = arrayList.size();
                if (size == 0) {
                    linkedHashSet = C7X.A00;
                } else if (size != 1) {
                    linkedHashSet = new LinkedHashSet(C7V.A00(arrayList.size()));
                    A03(arrayList, linkedHashSet);
                } else {
                    linkedHashSet = Collections.singleton(arrayList.get(0));
                    DA.A02(linkedHashSet);
                }
            } else {
                linkedHashSet = new LinkedHashSet();
                A03(arrayList, linkedHashSet);
                int size2 = linkedHashSet.size();
                if (size2 == 0) {
                    linkedHashSet = C7X.A00;
                } else if (size2 == 1) {
                    linkedHashSet = Collections.singleton(linkedHashSet.iterator().next());
                    DA.A02(linkedHashSet);
                }
            }
            if (!(!linkedHashSet.isEmpty())) {
                throw C0143Md.A00("No providers were loaded with FastServiceLoader");
            }
            ArrayList arrayList2 = new ArrayList(linkedHashSet instanceof Collection ? linkedHashSet.size() : 10);
            Iterator it2 = linkedHashSet.iterator();
            while (it2.hasNext()) {
                Class<?> cls = Class.forName((String) it2.next(), false, classLoader);
                if (!AndroidDispatcherFactory.class.isAssignableFrom(cls)) {
                    StringBuilder A0C = AnonymousClass00.A0C("Expected service of class ");
                    A0C.append(AndroidDispatcherFactory.class);
                    A0C.append(", but found ");
                    A0C.append(cls);
                    throw C0143Md.A00(A0C.toString());
                }
                arrayList2.add(AndroidDispatcherFactory.class.cast(cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0])));
            }
            return arrayList2;
        } catch (Throwable unused) {
            return A02(ServiceLoader.load(AndroidDispatcherFactory.class, classLoader));
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;C::Ljava/util/Collection<-TT;>;>(Ljava/lang/Iterable<+TT;>;TC;)TC; */
    @NotNull
    public static final void A03(@NotNull Iterable iterable, @NotNull Collection collection) {
        Iterator<T> it = iterable.iterator();
        while (it.hasNext()) {
            collection.add(it.next());
        }
    }
}
