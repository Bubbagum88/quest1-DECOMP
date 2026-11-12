package kotlin;

import com.facebook.acra.LogCatCollector;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.net.URL;
import java.util.ArrayList;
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

@Metadata(d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÀ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J!\u0010\u0005\u001a\u0004\u0018\u00010\u00062\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00060\b2\u0006\u0010\t\u001a\u00020\u0004H\u0082\bJ1\u0010\n\u001a\u0002H\u000b\"\u0004\b\u0000\u0010\u000b2\u0006\u0010\f\u001a\u00020\u00042\u0006\u0010\r\u001a\u00020\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u000b0\bH\u0002¢\u0006\u0002\u0010\u0010J*\u0010\u0011\u001a\b\u0012\u0004\u0012\u0002H\u000b0\u0012\"\u0004\b\u0000\u0010\u000b2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u000b0\b2\u0006\u0010\r\u001a\u00020\u000eH\u0002J\u0013\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00060\u0012H\u0000¢\u0006\u0002\b\u0014J/\u0010\u0015\u001a\b\u0012\u0004\u0012\u0002H\u000b0\u0012\"\u0004\b\u0000\u0010\u000b2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u000b0\b2\u0006\u0010\r\u001a\u00020\u000eH\u0000¢\u0006\u0002\b\u0016J\u0016\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00040\u00122\u0006\u0010\u0018\u001a\u00020\u0019H\u0002J\u0016\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u00040\u00122\u0006\u0010\u001b\u001a\u00020\u001cH\u0002J,\u0010\u001d\u001a\u0002H\u001e\"\u0004\b\u0000\u0010\u001e*\u00020\u001f2\u0012\u0010 \u001a\u000e\u0012\u0004\u0012\u00020\u001f\u0012\u0004\u0012\u0002H\u001e0!H\u0082\b¢\u0006\u0002\u0010\"R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lkotlinx/coroutines/internal/FastServiceLoader;", "", "()V", "PREFIX", "", "createInstanceOf", "Lkotlinx/coroutines/internal/MainDispatcherFactory;", "baseClass", "Ljava/lang/Class;", "serviceClass", "getProviderInstance", "S", "name", "loader", "Ljava/lang/ClassLoader;", "service", "(Ljava/lang/String;Ljava/lang/ClassLoader;Ljava/lang/Class;)Ljava/lang/Object;", "load", "", "loadMainDispatcherFactory", "loadMainDispatcherFactory$kotlinx_coroutines_core", "loadProviders", "loadProviders$kotlinx_coroutines_core", "parse", "url", "Ljava/net/URL;", "parseFile", "r", "Ljava/io/BufferedReader;", "use", "R", "Ljava/util/jar/JarFile;", "block", "Lkotlin/Function1;", "(Ljava/util/jar/JarFile;Lkotlin/jvm/functions/Function1;)Ljava/lang/Object;", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1QK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1QK {
    public static final List<String> A00(BufferedReader bufferedReader) throws IOException {
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        while (true) {
            String line = bufferedReader.readLine();
            if (line == null) {
                return AnonymousClass005.A02(linkedHashSet);
            }
            int i = 0;
            int iA01 = AnonymousClass009.A01(line, "#", 0);
            if (iA01 != -1) {
                line = line.substring(0, iA01);
                C0Z0.A03(line);
            }
            String string = AnonymousClass009.A02(line).toString();
            while (i < string.length()) {
                char cCharAt = string.charAt(i);
                i++;
                if (cCharAt != '.' && !Character.isJavaIdentifierPart(cCharAt)) {
                    throw AnonymousClass000.A0G(C0Z0.A00("Illegal service provider class name: ", string).toString());
                }
            }
            if (string.length() > 0) {
                linkedHashSet.add(string);
            }
        }
    }

    public static final List A01(ClassLoader classLoader) {
        List<String> listA00;
        try {
            ArrayList<URL> list = Collections.list(classLoader.getResources(C0Z0.A00("META-INF/services/", AndroidDispatcherFactory.class.getName())));
            C0Z0.A03(list);
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            for (URL url : list) {
                String string = url.toString();
                C0Z0.A06(string, 0);
                if (string.startsWith("jar")) {
                    String strSubstring = string;
                    int iA01 = AnonymousClass009.A01(string, "jar:file:", 0);
                    if (iA01 != -1) {
                        strSubstring = string.substring(iA01 + "jar:file:".length(), string.length());
                        C0Z0.A03(strSubstring);
                    }
                    int iA00 = AnonymousClass009.A00(strSubstring, '!', 0, 6);
                    if (iA00 != -1) {
                        strSubstring = strSubstring.substring(0, iA00);
                        C0Z0.A03(strSubstring);
                    }
                    int iA012 = AnonymousClass009.A01(string, "!/", 0);
                    if (iA012 != -1) {
                        string = string.substring(iA012 + "!/".length(), string.length());
                        C0Z0.A03(string);
                    }
                    JarFile jarFile = new JarFile(strSubstring, false);
                    try {
                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(jarFile.getInputStream(new ZipEntry(string)), LogCatCollector.UTF_8_ENCODING));
                        try {
                            listA00 = A00(bufferedReader);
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
                                C0JI.A01(th2, th4);
                                throw th2;
                            }
                        }
                    }
                } else {
                    BufferedReader bufferedReaderA0b = C04790l0.A0b(url.openStream());
                    try {
                        listA00 = A00(bufferedReaderA0b);
                        bufferedReaderA0b.close();
                    } catch (Throwable th5) {
                        try {
                            throw th5;
                        } catch (Throwable th6) {
                            try {
                                bufferedReaderA0b.close();
                                throw th6;
                            } catch (Throwable th7) {
                                C0JI.A01(th5, th7);
                                throw th6;
                            }
                        }
                    }
                }
                C00F.A08(listA00, arrayListA0c);
            }
            Set setA06 = AnonymousClass005.A06(arrayListA0c);
            if (!(!setA06.isEmpty())) {
                throw AnonymousClass000.A0G("No providers were loaded with FastServiceLoader".toString());
            }
            ArrayList arrayListA0y = C04780kz.A0y(setA06);
            Iterator it = setA06.iterator();
            while (it.hasNext()) {
                Class<?> cls = Class.forName(AnonymousClass000.A0T(it), false, classLoader);
                if (!AndroidDispatcherFactory.class.isAssignableFrom(cls)) {
                    throw AnonymousClass000.A0G(AnonymousClass000.A0N(cls, ", but found ", AnonymousClass000.A0W(AndroidDispatcherFactory.class, "Expected service of class ")).toString());
                }
                arrayListA0y.add(AndroidDispatcherFactory.class.cast(cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0])));
            }
            return arrayListA0y;
        } catch (Throwable unused) {
            return AnonymousClass005.A02(ServiceLoader.load(AndroidDispatcherFactory.class, classLoader));
        }
    }
}
