package kotlin;

import android.view.View;
import androidx.annotation.RequiresApi;
import com.oculus.socialplatform.R;

/* renamed from: X.0wC, reason: invalid class name */
/* loaded from: classes.dex */
public class C0wC extends C0AI<CharSequence> {
    public C0wC() {
        super(CharSequence.class, R.id.tag_accessibility_pane_title, 28);
    }

    @Override // kotlin.C0AI
    @RequiresApi(28)
    public final /* bridge */ /* synthetic */ CharSequence A01(View view) {
        return view.getAccessibilityPaneTitle();
    }
}
