package com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.LockPatternView;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AbstractLockPatternView extends LinearLayout {
    private static final int MIN_PATTERN_LENGTH = 4;

    @Nullable
    protected TextView mHelpTextView;

    @Nullable
    protected TextView mMessageTextView;

    @Nullable
    protected OculusLockPatternView mOculusLockPatternView;

    public abstract void onIncorrectPattern(int i, String str);

    protected abstract void onLegalCredentialEntered(String str);

    public AbstractLockPatternView(Context context) {
        this(context, null);
    }

    public AbstractLockPatternView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        setOrientation(1);
        initUI();
    }

    private void initUI() {
        final Context context = getContext();
        if (context == null) {
            throw new IllegalStateException("context is null");
        }
        LayoutInflater layoutInflater = (LayoutInflater) context.getSystemService("layout_inflater");
        if (layoutInflater == null) {
            throw new IllegalStateException("inflater is null");
        }
        View viewInflate = layoutInflater.inflate(R.layout.abstract_lock_pattern_view, (ViewGroup) this, true);
        this.mOculusLockPatternView = (OculusLockPatternView) viewInflate.findViewById(R.id.oculus_lock_pattern_view);
        OculusLockPatternView oculusLockPatternView = this.mOculusLockPatternView;
        if (oculusLockPatternView == null) {
            throw new IllegalStateException("mOculusLockPatternView is null");
        }
        oculusLockPatternView.setOnPatternListener(new LockPatternView.OnPatternListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.AbstractLockPatternView.1
            @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.LockPatternView.OnPatternListener
            public void onPatternCellAdded(List<LockPatternView.Cell> list) {
            }

            @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.LockPatternView.OnPatternListener
            public void onPatternCleared() {
            }

            @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.LockPatternView.OnPatternListener
            public void onPatternStart() {
            }

            @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.LockPatternView.OnPatternListener
            public void onPatternDetected(List<LockPatternView.Cell> list) {
                if (list == null || list.size() < 4) {
                    AbstractLockPatternView.this.onIncorrectPattern(0, context.getString(R.string.pattern_too_short));
                } else {
                    AbstractLockPatternView.this.onLegalCredentialEntered(new String(LockPatternView.patternToByteArray(list)));
                }
            }
        });
        this.mMessageTextView = (TextView) viewInflate.findViewById(R.id.main_message);
        this.mHelpTextView = (TextView) viewInflate.findViewById(R.id.help_message);
    }

    public void setTitle(int i) {
        TextView textView = this.mMessageTextView;
        if (textView == null) {
            throw new IllegalStateException("mMessageTextView is null");
        }
        textView.setText(i);
    }

    public void setHelpText(int i) {
        TextView textView = this.mHelpTextView;
        if (textView == null) {
            throw new IllegalStateException("mHelpTextView is null");
        }
        textView.setText(i);
    }

    public void reset() {
        OculusLockPatternView oculusLockPatternView;
        Context context = getContext();
        if (context == null || (oculusLockPatternView = this.mOculusLockPatternView) == null || this.mMessageTextView == null) {
            throw new IllegalStateException("context or mOculusLockPatternView or mMessageTextView is null");
        }
        oculusLockPatternView.setDisplayMode(LockPatternView.DisplayMode.Correct);
        this.mOculusLockPatternView.clearPattern();
        this.mOculusLockPatternView.setEnabled(true);
        this.mMessageTextView.setText(context.getResources().getString(R.string.lockscreen_draw_unlock));
    }

    public void disable() {
        TextView textView = this.mHelpTextView;
        if (textView == null || this.mOculusLockPatternView == null) {
            throw new IllegalStateException("mHelpTextView or mOculusLockPatternView is null");
        }
        textView.setText("");
        this.mOculusLockPatternView.setEnabled(false);
    }
}
