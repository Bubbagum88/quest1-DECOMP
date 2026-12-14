package kotlin;

import androidx.annotation.AnyThread;
import com.facebook.msys.mca.MailboxCallback;
import java.util.concurrent.Future;

/* renamed from: X.1RN, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1RN<T> extends C1LL<T, C1RN<T>>, Future<T> {
    @AnyThread
    @java.lang.Deprecated
    C1RN<T> A8x(MailboxCallback<T> mailboxCallback);
}
