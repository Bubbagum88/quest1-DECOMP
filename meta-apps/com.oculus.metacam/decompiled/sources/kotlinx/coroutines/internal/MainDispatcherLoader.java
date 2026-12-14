package kotlinx.coroutines.internal;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.ServiceLoader;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.sequences.SequencesKt__SequencesKt;
import kotlin.sequences.SequencesKt___SequencesKt;
import kotlinx.coroutines.MainCoroutineDispatcher;
import kotlinx.coroutines.android.AndroidDispatcherFactory;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class MainDispatcherLoader {
    public static final boolean FAST_SERVICE_LOADER_ENABLED;

    @NotNull
    public static final MainDispatcherLoader INSTANCE = new MainDispatcherLoader();

    @JvmField
    @NotNull
    public static final MainCoroutineDispatcher dispatcher;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v5, types: [kotlinx.coroutines.android.AndroidDispatcherFactory] */
    /* JADX WARN: Type inference failed for: r3v0, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r3v1, types: [java.lang.Iterable, java.util.List] */
    /* JADX WARN: Type inference failed for: r3v2, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r3v3, types: [java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r3v4, types: [java.util.List] */
    static {
        ?? list;
        Object next;
        AndroidDispatcherFactory androidDispatcherFactory;
        AndroidDispatcherFactory androidDispatcherFactory2;
        boolean systemProp = SystemPropsKt__SystemProps_commonKt.systemProp("kotlinx.coroutines.fast.service.loader", true);
        FAST_SERVICE_LOADER_ENABLED = systemProp;
        MainCoroutineDispatcher mainCoroutineDispatcher = null;
        try {
            if (systemProp) {
                FastServiceLoader fastServiceLoader = FastServiceLoader.INSTANCE;
                if (!FastServiceLoaderKt.ANDROID_DETECTED) {
                    list = FastServiceLoader.load(fastServiceLoader, AndroidDispatcherFactory.class, AndroidDispatcherFactory.class.getClassLoader());
                } else {
                    try {
                        list = new ArrayList(2);
                        try {
                            androidDispatcherFactory = (AndroidDispatcherFactory) AndroidDispatcherFactory.class.cast(Class.forName("kotlinx.coroutines.android.AndroidDispatcherFactory", true, AndroidDispatcherFactory.class.getClassLoader()).getDeclaredConstructor(new Class[0]).newInstance(new Object[0]));
                        } catch (ClassNotFoundException unused) {
                            androidDispatcherFactory = (AndroidDispatcherFactory) null;
                        }
                        if (androidDispatcherFactory != null) {
                            list.add(androidDispatcherFactory);
                        }
                        try {
                            androidDispatcherFactory2 = (AndroidDispatcherFactory) AndroidDispatcherFactory.class.cast(Class.forName("kotlinx.coroutines.test.internal.TestMainDispatcherFactory", true, AndroidDispatcherFactory.class.getClassLoader()).getDeclaredConstructor(new Class[0]).newInstance(new Object[0]));
                        } catch (ClassNotFoundException unused2) {
                            androidDispatcherFactory2 = (AndroidDispatcherFactory) null;
                        }
                        if (androidDispatcherFactory2 != null) {
                            list.add(androidDispatcherFactory2);
                        }
                    } catch (Throwable unused3) {
                        list = FastServiceLoader.load(fastServiceLoader, AndroidDispatcherFactory.class, AndroidDispatcherFactory.class.getClassLoader());
                    }
                }
            } else {
                list = SequencesKt___SequencesKt.toList(SequencesKt__SequencesKt.asSequence(ServiceLoader.load(AndroidDispatcherFactory.class, AndroidDispatcherFactory.class.getClassLoader()).iterator()));
            }
            Iterator it = list.iterator();
            if (!it.hasNext()) {
                next = null;
            } else {
                next = it.next();
                if (it.hasNext()) {
                    do {
                        Object next2 = it.next();
                        if (1073741823 < 1073741823) {
                            next = next2;
                        }
                    } while (it.hasNext());
                }
            }
            ?? r2 = (AndroidDispatcherFactory) next;
            if (r2 != 0) {
                try {
                    mainCoroutineDispatcher = r2.createDispatcher(list);
                } catch (Throwable th) {
                    mainCoroutineDispatcher = createMissingDispatcher(th, "For tests Dispatchers.setMain from kotlinx-coroutines-test module can be used");
                }
            }
            if (mainCoroutineDispatcher == null) {
                mainCoroutineDispatcher = createMissingDispatcher(null, null);
            }
        } catch (Throwable th2) {
            mainCoroutineDispatcher = createMissingDispatcher(th2, null);
        }
        dispatcher = mainCoroutineDispatcher;
    }

    public static final MissingMainCoroutineDispatcher createMissingDispatcher(Throwable th, String str) {
        if (1 != 0) {
            return new MissingMainCoroutineDispatcher(th, str);
        }
        if (th != null) {
            throw th;
        }
        MainDispatchersKt.throwMissingMainDispatcherException();
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }
}
