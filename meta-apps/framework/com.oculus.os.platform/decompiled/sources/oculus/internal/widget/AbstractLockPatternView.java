package oculus.internal.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.android.internal.widget.LockPatternUtils;
import com.android.internal.widget.LockPatternView;
import com.oculus.os.VrAccountManager;
import com.oculus.os.platform.internal.R;
import java.util.List;

/* loaded from: classes.dex */
public abstract class AbstractLockPatternView extends LinearLayout {
    private static final int MIN_PATTERN_LENGTH = 4;
    private static final String TAG = AbstractLockPatternView.class.getSimpleName();
    protected TextView mHelpTextView;
    protected TextView mMessageTextView;
    protected OculusLockPatternView mOculusLockPatternView;

    protected abstract void onLegalPatternEntered(byte[] bArr);

    public AbstractLockPatternView(Context context) {
        this(context, null);
    }

    public AbstractLockPatternView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        setOrientation(1);
        initUI();
    }

    private void initUI() {
        View inflate = ((LayoutInflater) getContext().getSystemService("layout_inflater")).inflate(R.layout.abstract_lock_pattern_view, (ViewGroup) this, true);
        this.mOculusLockPatternView = (OculusLockPatternView) inflate.findViewById(R.id.oculus_lock_pattern_view);
        this.mOculusLockPatternView.setOnPatternListener(new LockPatternView.OnPatternListener() { // from class: oculus.internal.widget.AbstractLockPatternView.1
            public void onPatternStart() {
            }

            public void onPatternCleared() {
            }

            public void onPatternCellAdded(List<LockPatternView.Cell> list) {
            }

            public void onPatternDetected(List<LockPatternView.Cell> list) {
                if (list.size() < 4) {
                    AbstractLockPatternView.this.setHelpText(R.string.pattern_too_short);
                    AbstractLockPatternView.this.mOculusLockPatternView.clearPattern();
                } else {
                    AbstractLockPatternView.this.onLegalPatternEntered(LockPatternUtils.patternToByteArray(list));
                }
            }
        });
        this.mMessageTextView = (TextView) inflate.findViewById(R.id.main_message);
        this.mHelpTextView = (TextView) inflate.findViewById(R.id.help_message);
    }

    public void setTitle(int i) {
        this.mMessageTextView.setText(i);
    }

    public void setHelpText(int i) {
        this.mHelpTextView.setText(i);
    }

    public void reset() {
        this.mOculusLockPatternView.setDisplayMode(LockPatternView.DisplayMode.Correct);
        this.mOculusLockPatternView.clearPattern();
        this.mOculusLockPatternView.setEnabled(true);
        this.mHelpTextView.setText(VrAccountManager.TOKEN_TYPE_DEFAULT);
        this.mMessageTextView.setText(getContext().getResources().getString(R.string.lockscreen_draw_unlock));
    }

    public void disable() {
        this.mHelpTextView.setText(VrAccountManager.TOKEN_TYPE_DEFAULT);
        this.mOculusLockPatternView.setEnabled(false);
    }
}
