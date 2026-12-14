package kotlin;

import androidx.annotation.NonNull;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.zab;
import com.google.android.gms.common.util.VisibleForTesting;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@VisibleForTesting
@KeepForSdk
/* renamed from: X.4ep, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4ep {
    public Integer A00;
    public final C4a0 A01;
    public final String A02;
    public final String A03;
    public final Set<Scope> A04;
    public final Set<Scope> A05;
    public final Map<C4fD<?>, zab> A06;

    public C4ep(@Nullable C4a0 c4a0, @NonNull String str, @NonNull String str2, Set set) {
        Set<Scope> unmodifiableSet = Collections.unmodifiableSet(set);
        this.A04 = unmodifiableSet;
        Map<C4fD<?>, zab> emptyMap = Collections.emptyMap();
        this.A06 = emptyMap;
        this.A02 = str;
        this.A03 = str2;
        this.A01 = c4a0;
        HashSet hashSet = new HashSet(unmodifiableSet);
        Iterator A13 = C1Gc.A13(emptyMap);
        if (A13.hasNext()) {
            A13.next();
            throw AnonymousClass001.A0O("zaa");
        }
        this.A05 = Collections.unmodifiableSet(hashSet);
    }
}
