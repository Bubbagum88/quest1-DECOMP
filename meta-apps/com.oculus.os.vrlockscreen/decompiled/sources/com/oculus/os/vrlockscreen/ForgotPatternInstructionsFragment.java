package com.oculus.os.vrlockscreen;

import android.app.Fragment;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;

/* loaded from: classes.dex */
public class ForgotPatternInstructionsFragment extends Fragment {
    @Override // android.app.Fragment
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        View inflate = layoutInflater.inflate(R.layout.forgot_pattern_instructions, viewGroup, false);
        inflate.findViewById(R.id.back_btn).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.os.vrlockscreen.-$$Lambda$ForgotPatternInstructionsFragment$Y_GYiVhjUmIBjOeqV01LaFnWIRY
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ForgotPatternInstructionsFragment.this.lambda$onCreateView$0$ForgotPatternInstructionsFragment(view);
            }
        });
        return inflate;
    }

    public /* synthetic */ void lambda$onCreateView$0$ForgotPatternInstructionsFragment(View view) {
        getFragmentManager().popBackStack("VerifyLockPatternFragment", 1);
    }
}
