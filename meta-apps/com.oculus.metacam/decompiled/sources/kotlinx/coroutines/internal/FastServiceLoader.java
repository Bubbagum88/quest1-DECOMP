package kotlinx.coroutines.internal;

import com.facebook.acra.LogCatCollector;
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
import kotlin.ExceptionsKt__ExceptionsKt;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt__IterablesKt;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.collections.EmptySet;
import kotlin.collections.MapsKt__MapsJVMKt;
import kotlin.collections.SetsKt__SetsJVMKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.CharsKt__CharJVMKt;
import kotlin.text.StringsKt__StringsKt;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class FastServiceLoader {

    @NotNull
    public static final FastServiceLoader INSTANCE = new FastServiceLoader();

    private final <S> S getProviderInstance(String str, ClassLoader classLoader, Class<S> cls) {
        Class<?> cls2 = Class.forName(str, false, classLoader);
        if (cls.isAssignableFrom(cls2)) {
            return cls.cast(cls2.getDeclaredConstructor(new Class[0]).newInstance(new Object[0]));
        }
        throw new IllegalArgumentException(("Expected service of class " + cls + ", but found " + cls2).toString());
    }

    public static final List load(FastServiceLoader fastServiceLoader, Class cls, ClassLoader classLoader) {
        try {
            return fastServiceLoader.loadProviders$kotlinx_coroutines_core(cls, classLoader);
        } catch (Throwable unused) {
            return CollectionsKt___CollectionsKt.toList(ServiceLoader.load(cls, classLoader));
        }
    }

    @NotNull
    public final <S> List<S> loadProviders$kotlinx_coroutines_core(@NotNull Class<S> cls, @NotNull ClassLoader classLoader) {
        Set set;
        Set set2;
        ArrayList list = Collections.list(classLoader.getResources(Intrinsics.stringPlus("META-INF/services/", cls.getName())));
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(list);
        ArrayList arrayList = new ArrayList();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            List<String> parse = INSTANCE.parse((URL) it.next());
            Intrinsics.$WrCheckParameter_V1_4(arrayList, 0);
            Intrinsics.$WrCheckParameter_V1_4(parse, 1);
            if (parse instanceof Collection) {
                arrayList.addAll(parse);
            } else {
                Iterator<T> it2 = parse.iterator();
                while (it2.hasNext()) {
                    arrayList.add(it2.next());
                }
            }
        }
        ArrayList arrayList2 = arrayList;
        Intrinsics.$WrCheckParameter_V1_4(arrayList2, 0);
        if (arrayList2 instanceof Collection) {
            ArrayList arrayList3 = arrayList2;
            int size = arrayList3.size();
            if (size == 0) {
                set = EmptySet.INSTANCE;
            } else if (size != 1) {
                Set linkedHashSet = new LinkedHashSet(MapsKt__MapsJVMKt.mapCapacity(arrayList3.size()));
                CollectionsKt___CollectionsKt.toCollection(arrayList2, linkedHashSet);
                set = linkedHashSet;
            } else {
                set = SetsKt__SetsJVMKt.setOf(arrayList2 instanceof List ? arrayList2.get(0) : arrayList2.iterator().next());
            }
            set2 = set;
        } else {
            Set linkedHashSet2 = new LinkedHashSet();
            CollectionsKt___CollectionsKt.toCollection(arrayList2, linkedHashSet2);
            set = linkedHashSet2;
            Intrinsics.$WrCheckParameter_V1_4(set, 0);
            int size2 = set.size();
            if (size2 == 0) {
                set = EmptySet.INSTANCE;
            } else if (size2 == 1) {
                set = SetsKt__SetsJVMKt.setOf(set.iterator().next());
            }
            set2 = set;
        }
        if (!set.isEmpty()) {
            Set set3 = set2;
            ArrayList arrayList4 = new ArrayList(CollectionsKt__IterablesKt.collectionSizeOrDefault(set3, 10));
            Iterator it3 = set3.iterator();
            while (it3.hasNext()) {
                arrayList4.add(INSTANCE.getProviderInstance((String) it3.next(), classLoader, cls));
            }
            return arrayList4;
        }
        throw new IllegalArgumentException("No providers were loaded with FastServiceLoader".toString());
    }

    private final List<String> parse(URL url) {
        BufferedReader bufferedReader;
        String url2 = url.toString();
        Intrinsics.$WrCheckParameter_V1_4(url2, 0);
        if (url2.startsWith("jar")) {
            String substringAfter$default = StringsKt__StringsKt.substringAfter$default(url2, "jar:file:", null, 2, null);
            String str = null;
            if ((2 & 2) != 0) {
                str = substringAfter$default;
            }
            Intrinsics.$WrCheckParameter_V1_4(substringAfter$default, 0);
            Intrinsics.$WrCheckParameter_V1_4(str, 2);
            int indexOf$default = StringsKt__StringsKt.indexOf$default(substringAfter$default, '!', 0, false, 6, null);
            if (indexOf$default != -1) {
                str = substringAfter$default.substring(0, indexOf$default);
                Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(str);
            }
            String substringAfter$default2 = StringsKt__StringsKt.substringAfter$default(url2, "!/", null, 2, null);
            JarFile jarFile = new JarFile(str, false);
            try {
                bufferedReader = new BufferedReader(new InputStreamReader(jarFile.getInputStream(new ZipEntry(substringAfter$default2)), LogCatCollector.UTF_8_ENCODING));
                try {
                    List<String> parseFile = INSTANCE.parseFile(bufferedReader);
                    if (bufferedReader != null) {
                        bufferedReader.close();
                    }
                    jarFile.close();
                    return parseFile;
                } finally {
                }
            } catch (Throwable th) {
                try {
                    throw th;
                } catch (Throwable th2) {
                    try {
                        jarFile.close();
                        throw th2;
                    } catch (Throwable th3) {
                        ExceptionsKt__ExceptionsKt.addSuppressed(th, th3);
                        throw th;
                    }
                }
            }
        } else {
            bufferedReader = new BufferedReader(new InputStreamReader(url.openStream()));
            try {
                List<String> parseFile2 = INSTANCE.parseFile(bufferedReader);
                if (bufferedReader != null) {
                    bufferedReader.close();
                }
                return parseFile2;
            } catch (Throwable th4) {
                try {
                    throw th4;
                } finally {
                }
            }
        }
    }

    private final List<String> parseFile(BufferedReader bufferedReader) {
        boolean z;
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        while (true) {
            String readLine = bufferedReader.readLine();
            if (readLine == null) {
                return CollectionsKt___CollectionsKt.toList(linkedHashSet);
            }
            String str = (2 & 2) != 0 ? readLine : null;
            int i = 0;
            int indexOf = StringsKt__StringsKt.indexOf(readLine, "#", 0, false);
            if (indexOf != -1) {
                str = readLine.substring(0, indexOf);
                Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(str);
            }
            String str2 = str;
            Intrinsics.$WrCheckParameter_V1_4(str2, 0);
            int length = str2.length() - 1;
            boolean z2 = false;
            while (i <= length) {
                boolean isWhitespace = CharsKt__CharJVMKt.isWhitespace(str2.charAt(!z2 ? i : length));
                if (z2) {
                    if (!isWhitespace) {
                        break;
                    }
                    length--;
                } else if (isWhitespace) {
                    i++;
                } else {
                    z2 = true;
                }
            }
            String obj = str2.subSequence(i, length + 1).toString();
            String str3 = obj;
            int i2 = 0;
            while (true) {
                if (i2 >= str3.length()) {
                    z = true;
                    break;
                }
                char charAt = str3.charAt(i2);
                i2++;
                if (!(charAt == '.' || Character.isJavaIdentifierPart(charAt))) {
                    z = false;
                    break;
                }
            }
            if (z) {
                if (str3.length() > 0) {
                    linkedHashSet.add(obj);
                }
            } else {
                throw new IllegalArgumentException(Intrinsics.stringPlus("Illegal service provider class name: ", obj).toString());
            }
        }
    }
}
