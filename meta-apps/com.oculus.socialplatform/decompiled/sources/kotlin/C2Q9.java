package kotlin;

import com.facebook.acra.AppComponentStats;
import com.oculus.messengervr.fb.Constants;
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
import org.apache.commons.cli.PatternOptionBuilder;

@Metadata(d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÀ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J!\u0010\u0005\u001a\u0004\u0018\u00010\u00062\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00060\b2\u0006\u0010\t\u001a\u00020\u0004H\u0082\bJ1\u0010\n\u001a\u0002H\u000b\"\u0004\b\u0000\u0010\u000b2\u0006\u0010\f\u001a\u00020\u00042\u0006\u0010\r\u001a\u00020\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u000b0\bH\u0002¢\u0006\u0002\u0010\u0010J*\u0010\u0011\u001a\b\u0012\u0004\u0012\u0002H\u000b0\u0012\"\u0004\b\u0000\u0010\u000b2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u000b0\b2\u0006\u0010\r\u001a\u00020\u000eH\u0002J\u0013\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00060\u0012H\u0000¢\u0006\u0002\b\u0014J/\u0010\u0015\u001a\b\u0012\u0004\u0012\u0002H\u000b0\u0012\"\u0004\b\u0000\u0010\u000b2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u000b0\b2\u0006\u0010\r\u001a\u00020\u000eH\u0000¢\u0006\u0002\b\u0016J\u0016\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00040\u00122\u0006\u0010\u0018\u001a\u00020\u0019H\u0002J\u0016\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u00040\u00122\u0006\u0010\u001b\u001a\u00020\u001cH\u0002J,\u0010\u001d\u001a\u0002H\u001e\"\u0004\b\u0000\u0010\u001e*\u00020\u001f2\u0012\u0010 \u001a\u000e\u0012\u0004\u0012\u00020\u001f\u0012\u0004\u0012\u0002H\u001e0!H\u0082\b¢\u0006\u0002\u0010\"R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lkotlinx/coroutines/internal/FastServiceLoader;", "", "()V", "PREFIX", "", "createInstanceOf", "Lkotlinx/coroutines/internal/MainDispatcherFactory;", "baseClass", PatternOptionBuilder.CLASS_VALUE, "serviceClass", "getProviderInstance", "S", "name", "loader", "Ljava/lang/ClassLoader;", AppComponentStats.TAG_SERVICE, "(Ljava/lang/String;Ljava/lang/ClassLoader;Ljava/lang/Class;)Ljava/lang/Object;", "load", "", "loadMainDispatcherFactory", "loadMainDispatcherFactory$kotlinx_coroutines_core", "loadProviders", "loadProviders$kotlinx_coroutines_core", "parse", Constants.DUMMY_E2EE_MAILBOX_PROFILE_URL, PatternOptionBuilder.URL_VALUE, "parseFile", "r", "Ljava/io/BufferedReader;", "use", "R", "Ljava/util/jar/JarFile;", "block", "Lkotlin/Function1;", "(Ljava/util/jar/JarFile;Lkotlin/jvm/functions/Function1;)Ljava/lang/Object;", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2Q9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Q9 {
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
            java.util.List r0 = kotlin.C2QE.A01(r4)
            return r0
        L10:
            java.lang.String r0 = "#"
            r2 = 0
            int r1 = kotlin.C2RG.A03(r6, r0, r2)
            r0 = -1
            if (r1 == r0) goto L21
            java.lang.String r6 = r6.substring(r2, r1)
            kotlin.C2PO.A0E(r6)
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
            if (r2 >= r0) goto L82
            char r1 = r3.charAt(r2)
            int r2 = r2 + 1
            r0 = 46
            if (r1 == r0) goto L59
            boolean r0 = java.lang.Character.isJavaIdentifierPart(r1)
            if (r0 != 0) goto L59
            java.lang.String r1 = "Illegal service provider class name: "
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0g()
            java.lang.String r0 = kotlin.AnonymousClass001.A0V(r3, r1, r0)
            java.lang.String r0 = r0.toString()
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        L82:
            int r0 = r3.length()
            if (r0 <= 0) goto L5
            r4.add(r3)
            goto L5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Q9.A00(java.io.BufferedReader):java.util.List");
    }

    public static final List A01(ClassLoader classLoader) {
        Set linkedHashSet;
        BufferedReader bufferedReader;
        List<String> A00;
        try {
            ArrayList<URL> list = Collections.list(classLoader.getResources(AnonymousClass001.A0V(AndroidDispatcherFactory.class.getName(), "META-INF/services/", AnonymousClass001.A0g())));
            C2PO.A0E(list);
            ArrayList A0m = AnonymousClass001.A0m();
            for (URL url : list) {
                String url2 = url.toString();
                C2PO.A0K(url2, 0);
                if (url2.startsWith("jar")) {
                    String A04 = C2RG.A04(url2, "jar:file:");
                    int A02 = C2RG.A02(A04, '!', 0, 6);
                    if (A02 != -1) {
                        A04 = A04.substring(0, A02);
                        C2PO.A0E(A04);
                    }
                    String A042 = C2RG.A04(url2, "!/");
                    JarFile jarFile = new JarFile(A04, false);
                    try {
                        bufferedReader = new BufferedReader(new InputStreamReader(jarFile.getInputStream(new ZipEntry(A042)), "UTF-8"));
                        try {
                            A00 = A00(bufferedReader);
                            bufferedReader.close();
                            try {
                                jarFile.close();
                            } catch (Throwable th) {
                                throw th;
                            }
                        } finally {
                        }
                    } catch (Throwable th2) {
                        try {
                            throw th2;
                        } catch (Throwable th3) {
                            try {
                                jarFile.close();
                                throw th3;
                            } catch (Throwable th4) {
                                if (th2 == th4) {
                                    throw th2;
                                }
                                C1wH.A00.A00(th2, th4);
                                throw th2;
                            }
                        }
                    }
                } else {
                    bufferedReader = new BufferedReader(new InputStreamReader(url.openStream()));
                    try {
                        A00 = A00(bufferedReader);
                        bufferedReader.close();
                    } catch (Throwable th5) {
                        try {
                            throw th5;
                        } catch (Throwable th6) {
                            throw th6;
                        }
                    }
                }
                C2RT.A09(A00, A0m);
            }
            if (A0m instanceof Collection) {
                int size = A0m.size();
                if (size == 0) {
                    linkedHashSet = C2RP.A00;
                } else if (size != 1) {
                    linkedHashSet = new LinkedHashSet(C2Rl.A04(A0m.size()));
                    C2QE.A03(A0m, linkedHashSet);
                } else {
                    linkedHashSet = Collections.singleton(A0m.get(0));
                    C2PO.A0E(linkedHashSet);
                }
            } else {
                linkedHashSet = new LinkedHashSet();
                C2QE.A03(A0m, linkedHashSet);
                int size2 = linkedHashSet.size();
                if (size2 == 0) {
                    linkedHashSet = C2RP.A00;
                } else if (size2 == 1) {
                    linkedHashSet = Collections.singleton(linkedHashSet.iterator().next());
                    C2PO.A0E(linkedHashSet);
                }
            }
            if (!C1Gf.A0i(linkedHashSet)) {
                throw AnonymousClass001.A0M("No providers were loaded with FastServiceLoader".toString());
            }
            ArrayList A05 = C2R2.A05(linkedHashSet);
            Iterator it = linkedHashSet.iterator();
            while (it.hasNext()) {
                Class<?> cls = Class.forName(AnonymousClass001.A0d(it), false, classLoader);
                if (!AndroidDispatcherFactory.class.isAssignableFrom(cls)) {
                    throw AnonymousClass001.A0M(AnonymousClass001.A0V(cls, ", but found ", AnonymousClass001.A0h(AndroidDispatcherFactory.class, "Expected service of class ")).toString());
                }
                A05.add(AndroidDispatcherFactory.class.cast(cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0])));
            }
            return A05;
        } catch (Throwable unused) {
            return C2QE.A01(ServiceLoader.load(AndroidDispatcherFactory.class, classLoader));
        }
    }
}
