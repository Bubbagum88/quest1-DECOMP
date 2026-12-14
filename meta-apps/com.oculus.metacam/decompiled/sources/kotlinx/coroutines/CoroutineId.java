package kotlinx.coroutines;

import kotlin.Metadata;
import kotlin.coroutines.AbstractCoroutineContextElement;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt__StringsKt;
import org.codehaus.mojo.animal_sniffer.IgnoreJRERequirement;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@IgnoreJRERequirement
/* loaded from: classes.dex */
public final class CoroutineId extends AbstractCoroutineContextElement implements ThreadContextElement<String> {

    @NotNull
    public static final Key Key = new Key();
    public final long id;

    @Metadata
    public static final class Key implements CoroutineContext.Key<CoroutineId> {
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        return (obj instanceof CoroutineId) && this.id == ((CoroutineId) obj).id;
    }

    public CoroutineId(long j) {
        super(Key);
        this.id = j;
    }

    public int hashCode() {
        return Long.valueOf(this.id).hashCode();
    }

    @Override // kotlinx.coroutines.ThreadContextElement
    public /* bridge */ /* synthetic */ void restoreThreadContext(CoroutineContext coroutineContext, String str) {
        Thread.currentThread().setName(str);
    }

    @NotNull
    public String toString() {
        return "CoroutineId(" + this.id + ')';
    }

    @Override // kotlinx.coroutines.ThreadContextElement
    @NotNull
    public String updateThreadContext(@NotNull CoroutineContext coroutineContext) {
        coroutineContext.get(CoroutineName.Key);
        if (0 == 0) {
            Thread currentThread = Thread.currentThread();
            String name = currentThread.getName();
            int lastIndexOf$default = StringsKt__StringsKt.lastIndexOf$default(name, " @", 0, false, 6, null);
            if (lastIndexOf$default < 0) {
                lastIndexOf$default = name.length();
            }
            StringBuilder sb = new StringBuilder("coroutine".length() + lastIndexOf$default + 10);
            String substring = name.substring(0, lastIndexOf$default);
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(substring);
            sb.append(substring);
            sb.append(" @");
            sb.append("coroutine");
            sb.append('#');
            sb.append(this.id);
            String sb2 = sb.toString();
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(sb2);
            currentThread.setName(sb2);
            return name;
        }
        throw new NullPointerException("getName");
    }
}
