package com.oculus.panelapp.androiddialog.dialogs.security.lockpinview;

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
import com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.OculusLockPinView;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AbstractLockPinView extends LinearLayout {
    private static final String TAG = "AbstractLockPinView";

    @Nullable
    protected TextView mMessageTextView;

    @Nullable
    protected OculusLockPinView mOculusLockPinView;

    @Nullable
    private View mRootView;

    protected abstract void onLegalCredentialEntered(String str);

    public AbstractLockPinView(Context context) {
        this(context, null);
    }

    public AbstractLockPinView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        setOrientation(1);
        initUI();
    }

    private void initUI() {
        LayoutInflater layoutInflater = (LayoutInflater) getContext().getSystemService("layout_inflater");
        if (layoutInflater == null) {
            throw new IllegalStateException("inflater is null");
        }
        this.mRootView = layoutInflater.inflate(R.layout.abstract_lock_pin_view, (ViewGroup) this, true);
        this.mMessageTextView = (TextView) this.mRootView.findViewById(R.id.main_message);
        this.mOculusLockPinView = (OculusLockPinView) this.mRootView.findViewById(R.id.oculus_lock_pin_view);
        OculusLockPinView oculusLockPinView = this.mOculusLockPinView;
        if (oculusLockPinView == null) {
            throw new IllegalStateException("mOculusLockPinView is null");
        }
        oculusLockPinView.setCallback(new OculusLockPinView.Callback() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.AbstractLockPinView.1
            @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.OculusLockPinView.Callback
            public void onPinEntered(String str) {
                AbstractLockPinView.this.onLegalCredentialEntered(str);
            }
        });
    }

    public void reset() {
        reset(false);
    }

    public void reset(boolean z) {
        OculusLockPinView oculusLockPinView = this.mOculusLockPinView;
        if (oculusLockPinView == null || this.mMessageTextView == null) {
            throw new IllegalStateException("mOculusLockPinView or mMessageTextView is null");
        }
        if (!z) {
            oculusLockPinView.clearPin();
        }
        this.mOculusLockPinView.setEnabled(true);
        this.mOculusLockPinView.updateDeleteEnterState();
        this.mMessageTextView.setText(getContext().getResources().getString(R.string.lockscreen_enter_pin));
    }

    public void setTitle(int i) {
        TextView textView = this.mMessageTextView;
        if (textView == null) {
            throw new IllegalStateException("mMessageTextView is null");
        }
        textView.setText(i);
    }

    public void setTitle(String str) {
        TextView textView = this.mMessageTextView;
        if (textView == null) {
            throw new IllegalStateException("mMessageTextView is null");
        }
        textView.setText(str);
    }

    public void setHelpText(int i) {
        OculusLockPinView oculusLockPinView = this.mOculusLockPinView;
        if (oculusLockPinView == null) {
            throw new IllegalStateException("mOculusLockPinView is null");
        }
        oculusLockPinView.setError(getContext().getResources().getString(i));
    }

    public void setHelpText(String str) {
        OculusLockPinView oculusLockPinView = this.mOculusLockPinView;
        if (oculusLockPinView == null) {
            throw new IllegalStateException("mOculusLockPinView is null");
        }
        oculusLockPinView.setError(str);
    }

    public String getTitle() {
        TextView textView = this.mMessageTextView;
        if (textView == null) {
            throw new IllegalStateException("mOculusLockPinView is null");
        }
        return textView.getText().toString();
    }

    public String getHelpText() {
        OculusLockPinView oculusLockPinView = this.mOculusLockPinView;
        if (oculusLockPinView == null) {
            throw new IllegalStateException("mOculusLockPinView is null");
        }
        return oculusLockPinView.getError();
    }

    public void disable() {
        OculusLockPinView oculusLockPinView = this.mOculusLockPinView;
        if (oculusLockPinView == null) {
            throw new IllegalStateException("mOculusLockPinView is null");
        }
        oculusLockPinView.setEnabled(false);
    }
}
