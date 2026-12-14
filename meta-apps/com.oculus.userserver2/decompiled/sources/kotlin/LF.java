package kotlin;

import android.annotation.SuppressLint;
import android.util.Log;
import androidx.fragment.app.FragmentManager$LaunchedFragmentInfo;
import java.util.ArrayList;
import java.util.Map;

/* loaded from: classes.dex */
public class LF implements InterfaceC00091e<Map<String, Boolean>> {
    public final /* synthetic */ Kr A00;

    public LF(Kr kr) {
        this.A00 = kr;
    }

    @Override // kotlin.InterfaceC00091e
    @SuppressLint({"SyntheticAccessor"})
    public final /* bridge */ /* synthetic */ void A1n(Map<String, Boolean> map) {
        StringBuilder A0N;
        Map<String, Boolean> map2 = map;
        map2.keySet().toArray(new String[0]);
        ArrayList arrayList = new ArrayList(map2.values());
        arrayList.size();
        for (int i = 0; i < arrayList.size(); i++) {
            arrayList.get(i);
        }
        Kr kr = this.A00;
        FragmentManager$LaunchedFragmentInfo pollFirst = kr.A0A.pollFirst();
        if (pollFirst == null) {
            A0N = AnonymousClass00.A0L(this, "No permissions were requested for ");
        } else {
            String str = pollFirst.A01;
            if (kr.A0T.A01(str) != null) {
                return;
            }
            A0N = AnonymousClass00.A0N("Permission request result delivered for unknown Fragment ");
            A0N.append(str);
        }
        Log.w("FragmentManager", A0N.toString());
    }
}
