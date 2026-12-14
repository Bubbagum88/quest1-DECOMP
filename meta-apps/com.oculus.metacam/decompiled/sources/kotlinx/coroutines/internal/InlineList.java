package kotlinx.coroutines.internal;

import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.JvmInline;
import kotlinx.coroutines.DebugKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@JvmInline
/* loaded from: classes.dex */
public abstract class InlineList<E> {

    @Nullable
    public final Object holder;

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m12equalsimpl(Object obj, Object obj2) {
        if (0 == 0) {
            return false;
        }
        throw new NullPointerException("unbox-impl");
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m13hashCodeimpl(Object obj) {
        if (obj == null) {
            return 0;
        }
        return obj.hashCode();
    }

    /* renamed from: toString-impl, reason: not valid java name */
    public static String m15toStringimpl(Object obj) {
        return "InlineList(holder=" + obj + ')';
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public abstract /* synthetic */ Object m16unboximpl();

    @NotNull
    /* renamed from: plus-FjFbRPM, reason: not valid java name */
    public static final Object m14plusFjFbRPM(Object obj, E e) {
        if (DebugKt.ASSERTIONS_ENABLED) {
            if (!(!(e instanceof List))) {
                throw new AssertionError();
            }
        }
        if (obj == null) {
            return e;
        }
        if (obj instanceof ArrayList) {
            ((ArrayList) obj).add(e);
            return obj;
        }
        ArrayList arrayList = new ArrayList(4);
        arrayList.add(obj);
        arrayList.add(e);
        return arrayList;
    }
}
