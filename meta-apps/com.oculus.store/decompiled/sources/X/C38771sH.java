package X;

import android.util.Log;
import com.facebook.soloader.SoLoaderDSONotFoundError;
import com.facebook.soloader.SoLoaderULError;

/* renamed from: X.1sH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38771sH implements InterfaceC38951sg {
    @Override // X.InterfaceC38951sg
    public final boolean AJp(UnsatisfiedLinkError unsatisfiedLinkError, AbstractC15780nO[] abstractC15780nOArr) {
        if (!(unsatisfiedLinkError instanceof SoLoaderULError) || (unsatisfiedLinkError instanceof SoLoaderDSONotFoundError)) {
            return false;
        }
        String str = ((SoLoaderULError) unsatisfiedLinkError).mSoName;
        Log.e("SoLoader", AnonymousClass000.A0i(str == null ? "" : AbstractC10410d4.A0G(", retrying for specific library ", str), AnonymousClass000.A0n(unsatisfiedLinkError, "Reunpacking NonApk UnpackingSoSources due to ")));
        for (int i = 0; i < abstractC15780nOArr.length; i++) {
        }
        return true;
    }
}
