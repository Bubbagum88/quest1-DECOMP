package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u000e\n\u0002\u0010\u0000\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\u001a\u0010\u0010\u0007\u001a\u00020\u0001*\u0006\u0012\u0002\b\u00030\bH\u0000\"\u0018\u0010\u0000\u001a\u00020\u0001*\u00020\u00028@X\u0080\u0004¢\u0006\u0006\u001a\u0004\b\u0003\u0010\u0004\"\u0018\u0010\u0005\u001a\u00020\u0001*\u00020\u00028@X\u0080\u0004¢\u0006\u0006\u001a\u0004\b\u0006\u0010\u0004¨\u0006\t"}, d2 = {"classSimpleName", "", "", "getClassSimpleName", "(Ljava/lang/Object;)Ljava/lang/String;", "hexAddress", "getHexAddress", "toDebugString", "Lkotlin/coroutines/Continuation;", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public final class P3 {
    @NotNull
    public static final String A00(@NotNull ET<?> et) {
        Object ez;
        if (et instanceof QL) {
            return et.toString();
        }
        try {
            StringBuilder sb = new StringBuilder();
            sb.append(et);
            ez = C0143Md.A03(et, sb);
        } catch (Throwable th) {
            ez = new Ez(th);
        }
        if (Result.A00(ez) != null) {
            StringBuilder sb2 = new StringBuilder();
            sb2.append((Object) et.getClass().getName());
            ez = C0143Md.A03(et, sb2);
        }
        return (String) ez;
    }
}
