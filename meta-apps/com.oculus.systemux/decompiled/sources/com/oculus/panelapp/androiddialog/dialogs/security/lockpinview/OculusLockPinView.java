package com.oculus.panelapp.androiddialog.dialogs.security.lockpinview;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.GridView;
import android.widget.LinearLayout;
import android.widget.ListAdapter;
import android.widget.TextView;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.KeypadAdapter;
import com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.KeypadItem;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OculusLockPinView extends LinearLayout {
    public static final int MAX_DIGITS = 16;

    @Nullable
    private Callback mCallback;

    @Nullable
    private GridView mGridView;
    private KeypadAdapter mKeypadAdapter;
    private final List<KeypadItem> mKeypadList;
    private String mPassword;

    @Nullable
    private View mRootView;

    @Nullable
    private TextView mTextViewError;

    @Nullable
    private TextView mTextViewPassword;

    public interface Callback {
        void onPinEntered(String str);
    }

    public OculusLockPinView(Context context) {
        this(context, null);
    }

    public OculusLockPinView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mKeypadList = Arrays.asList(new KeypadItem.Code("1"), new KeypadItem.Code("2"), new KeypadItem.Code("3"), new KeypadItem.Code("4"), new KeypadItem.Code("5"), new KeypadItem.Code("6"), new KeypadItem.Code("7"), new KeypadItem.Code("8"), new KeypadItem.Code("9"), new KeypadItem.Delete(false), new KeypadItem.Code("0"), new KeypadItem.Enter(false));
        this.mRootView = null;
        this.mGridView = null;
        this.mCallback = null;
        this.mPassword = "";
        this.mTextViewPassword = null;
        this.mTextViewError = null;
        initUI();
    }

    public void setCallback(Callback callback) {
        this.mCallback = callback;
    }

    private void initUI() {
        LayoutInflater layoutInflater = (LayoutInflater) getContext().getSystemService("layout_inflater");
        if (layoutInflater == null) {
            throw new IllegalStateException("inflater is null");
        }
        this.mRootView = layoutInflater.inflate(R.layout.oculus_lock_pin_view, (ViewGroup) this, true);
        this.mTextViewPassword = (TextView) this.mRootView.findViewById(R.id.password);
        this.mTextViewError = (TextView) this.mRootView.findViewById(R.id.error);
        this.mKeypadAdapter = new KeypadAdapter(getContext(), this.mKeypadList);
        this.mKeypadAdapter.setListener(new KeypadAdapter.Listener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.-$$Lambda$OculusLockPinView$cB88DDV21Y6s6OHgzEpmx9V9ZeM
            @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.KeypadAdapter.Listener
            public final void onItemClick(KeypadItem keypadItem) {
                this.f$0.lambda$initUI$0$OculusLockPinView(keypadItem);
            }
        });
        this.mGridView = (GridView) this.mRootView.findViewById(R.id.gridview_keypad);
        GridView gridView = this.mGridView;
        if (gridView == null) {
            throw new IllegalStateException("mGridView is null");
        }
        gridView.setAdapter((ListAdapter) this.mKeypadAdapter);
    }

    public /* synthetic */ void lambda$initUI$0$OculusLockPinView(KeypadItem keypadItem) {
        Callback callback;
        if (keypadItem instanceof KeypadItem.Code) {
            addDigit(((KeypadItem.Code) keypadItem).getDigit());
        }
        if (keypadItem instanceof KeypadItem.Delete) {
            removeLastDigit();
        }
        if (!(keypadItem instanceof KeypadItem.Enter) || (callback = this.mCallback) == null) {
            return;
        }
        callback.onPinEntered(this.mPassword);
    }

    public void setError(String str) {
        TextView textView = this.mTextViewError;
        if (textView == null) {
            throw new IllegalStateException("mTextViewError is null");
        }
        textView.setText(str);
        this.mTextViewError.setVisibility(0);
    }

    public String getError() {
        TextView textView = this.mTextViewError;
        if (textView == null) {
            throw new IllegalStateException("mTextViewError is null");
        }
        return textView.getText().toString();
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        Iterator<KeypadItem> it = this.mKeypadList.iterator();
        while (it.hasNext()) {
            it.next().setEnabled(z);
        }
        this.mKeypadAdapter.notifyDataSetChanged();
    }

    public void showIncorrectPinError() {
        if (this.mTextViewError == null) {
            throw new IllegalStateException("mTextViewError is null");
        }
        clearPin();
        this.mTextViewError.setVisibility(0);
    }

    public void clearPin() {
        updatePassword("");
    }

    private void addDigit(String str) {
        if (this.mPassword.length() < 16) {
            updatePassword(this.mPassword + str);
        }
    }

    private void updatePassword(String str) {
        TextView textView = this.mTextViewError;
        if (textView == null || this.mTextViewPassword == null) {
            throw new IllegalStateException("mTextViewError or mTextViewPassword is null");
        }
        textView.setVisibility(4);
        this.mPassword = str;
        this.mTextViewPassword.setText(str);
        updateDeleteEnterState();
    }

    public void updateDeleteEnterState() {
        for (KeypadItem keypadItem : this.mKeypadList) {
            if (keypadItem instanceof KeypadItem.Enter) {
                keypadItem.setEnabled(this.mPassword.length() > 0);
            } else if (keypadItem instanceof KeypadItem.Delete) {
                keypadItem.setEnabled(this.mPassword.length() > 0);
            }
        }
        this.mKeypadAdapter.notifyDataSetChanged();
    }

    private void removeLastDigit() {
        if (this.mPassword.length() == 0) {
            return;
        }
        updatePassword(this.mPassword.substring(0, r0.length() - 1));
    }
}
