package kotlin;

import android.util.Log;
import androidx.activity.result.ActivityResult;
import androidx.fragment.app.FragmentManager$LaunchedFragmentInfo;

/* loaded from: classes.dex */
public class L3 implements InterfaceC00091e<ActivityResult> {
    public final /* synthetic */ Kr A00;

    public L3(Kr kr) {
        this.A00 = kr;
    }

    @Override // kotlin.InterfaceC00091e
    public final /* bridge */ /* synthetic */ void A1n(ActivityResult activityResult) {
        StringBuilder A0N;
        Kr kr = this.A00;
        FragmentManager$LaunchedFragmentInfo pollFirst = kr.A0A.pollFirst();
        if (pollFirst == null) {
            A0N = AnonymousClass00.A0L(this, "No Activities were started for result for ");
        } else {
            String str = pollFirst.A01;
            if (kr.A0T.A01(str) != null) {
                return;
            }
            A0N = AnonymousClass00.A0N("Activity result delivered for unknown Fragment ");
            A0N.append(str);
        }
        Log.w("FragmentManager", A0N.toString());
    }
}
