package kotlin;

import android.os.FileObserver;
import androidx.annotation.GuardedBy;
import com.facebook.infer.annotation.NullsafeStrict;
import java.io.File;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.Executor;
import javax.annotation.concurrent.ThreadSafe;
import javax.inject.Provider;

@NullsafeStrict
@ThreadSafe
/* renamed from: X.2Lk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08732Lk {
    public final int A00;

    @GuardedBy("mFileObservers")
    public final Map<String, FileObserver> A01 = AnonymousClass001.A0p();
    public final Map<String, InterfaceC08802Lt> A02 = new ConcurrentHashMap();
    public final Set<String> A03;
    public final Executor A04;
    public final Provider<File> A05;

    public C08732Lk(Set set, Executor executor, Provider provider, int i) {
        this.A04 = executor;
        this.A05 = provider;
        this.A00 = i;
        this.A03 = set;
    }
}
