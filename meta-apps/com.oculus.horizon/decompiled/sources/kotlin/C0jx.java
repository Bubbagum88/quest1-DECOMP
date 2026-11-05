package kotlin;

import android.content.Intent;
import android.os.IBinder;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileDescriptor;
import java.io.PrintWriter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0jx, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0jx {
    public boolean mIsDelegateOriginalOnCreateCalled = false;
    public final C0jy mParent;

    @Nullable
    public IBinder A0E(Intent intent) {
        return null;
    }

    public final synchronized void A0H() {
        if (!this.mIsDelegateOriginalOnCreateCalled) {
            this.mIsDelegateOriginalOnCreateCalled = true;
            this.mParent.A02();
        }
    }

    public void A0G() {
        this.mParent.A03();
    }

    public void A0I(Intent intent) {
        this.mParent.A05(intent);
    }

    public void A0J(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        this.mParent.A06(fileDescriptor, printWriter, strArr);
    }

    public boolean A0K(Intent intent) {
        return this.mParent.A07(intent);
    }

    public C0jx(C0jy c0jy) {
        this.mParent = c0jy;
    }

    public static void A0D(PrintWriter printWriter, String str, String str2) {
        printWriter.println(C003303x.A02(str, str2));
    }

    public void A0F() {
        A0H();
    }
}
