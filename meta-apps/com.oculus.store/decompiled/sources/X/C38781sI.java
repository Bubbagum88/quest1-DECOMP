package X;

import android.util.Log;
import com.facebook.soloader.SoLoaderULError;

/* renamed from: X.1sI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38781sI implements InterfaceC38951sg {
    @Override // X.InterfaceC38951sg
    public final boolean AJp(UnsatisfiedLinkError unsatisfiedLinkError, AbstractC15780nO[] abstractC15780nOArr) {
        if (unsatisfiedLinkError instanceof SoLoaderULError) {
            Log.e("SoLoader", "Checking /data/data missing libraries.");
            for (int i = 0; i < abstractC15780nOArr.length; i++) {
            }
            Log.e("SoLoader", "No libraries missing from unpacking so paths while recovering /data/data failure");
        }
        return false;
    }
}
