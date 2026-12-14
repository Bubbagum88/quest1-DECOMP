package kotlin;

import com.facebook.cache.disk.DiskStorage;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.util.Collection;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2gd, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C2gd {
    Collection<DiskStorage.Entry> A3J() throws IOException;

    @Nullable
    C2Pl A4B(Object obj, String str) throws IOException;

    C2gZ A53(Object obj, String str) throws IOException;

    void A7X();

    long A7r(C2gV c2gV) throws IOException;

    boolean isExternal();
}
