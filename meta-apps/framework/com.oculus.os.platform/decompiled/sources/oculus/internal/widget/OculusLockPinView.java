package oculus.internal.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.GridView;
import android.widget.LinearLayout;
import android.widget.ListAdapter;
import android.widget.TextView;
import com.oculus.os.VrAccountManager;
import com.oculus.os.platform.internal.R;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import oculus.internal.widget.KeypadAdapter;
import oculus.internal.widget.KeypadItem;

/* loaded from: classes.dex */
public class OculusLockPinView extends LinearLayout {
    public static final int MAX_DIGITS = 16;
    private Callback mCallback;
    private GridView mGridView;
    private KeypadAdapter mKeypadAdapter;
    private final List<KeypadItem> mKeypadList;
    private String mPassword;
    private View mRootView;
    private TextView mTextViewError;
    private TextView mTextViewPassword;

    public interface Callback {
        void onPinEntered(String str);
    }

    public OculusLockPinView(Context context) {
        this(context, null);
    }

    public OculusLockPinView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mKeypadList = Arrays.asList(new KeypadItem.Code("1"), new KeypadItem.Code("2"), new KeypadItem.Code("3"), new KeypadItem.Code("4"), new KeypadItem.Code("5"), new KeypadItem.Code("6"), new KeypadItem.Code("7"), new KeypadItem.Code("8"), new KeypadItem.Code("9"), new KeypadItem.Delete(false), new KeypadItem.Code("0"), new KeypadItem.Enter(false));
        this.mPassword = VrAccountManager.TOKEN_TYPE_DEFAULT;
        initUI();
    }

    public void setCallback(Callback callback) {
        this.mCallback = callback;
    }

    private void initUI() {
        this.mRootView = ((LayoutInflater) getContext().getSystemService("layout_inflater")).inflate(R.layout.oculus_lock_pin_view, (ViewGroup) this, true);
        this.mTextViewPassword = (TextView) this.mRootView.findViewById(R.id.password);
        this.mTextViewError = (TextView) this.mRootView.findViewById(R.id.error);
        this.mKeypadAdapter = new KeypadAdapter(getContext(), this.mKeypadList);
        this.mKeypadAdapter.setListener(new KeypadAdapter.Listener() { // from class: oculus.internal.widget.-$$Lambda$OculusLockPinView$YhuOm1jFmk-7QYSJG7AjNmFH-Rg
            @Override // oculus.internal.widget.KeypadAdapter.Listener
            public final void onItemClick(KeypadItem keypadItem) {
                OculusLockPinView.this.lambda$initUI$0$OculusLockPinView(keypadItem);
            }
        });
        this.mGridView = (GridView) this.mRootView.findViewById(R.id.gridview_keypad);
        this.mGridView.setAdapter((ListAdapter) this.mKeypadAdapter);
    }

    public /* synthetic */ void lambda$initUI$0$OculusLockPinView(KeypadItem keypadItem) {
        Callback callback;
        if (keypadItem instanceof KeypadItem.Code) {
            addDigit(((KeypadItem.Code) keypadItem).getDigit());
        }
        if (keypadItem instanceof KeypadItem.Delete) {
            removeLastDigit();
        }
        if ((keypadItem instanceof KeypadItem.Enter) && (callback = this.mCallback) != null) {
            callback.onPinEntered(this.mPassword);
        }
    }

    public void setError(String str) {
        this.mTextViewError.setText(str);
        this.mTextViewError.setVisibility(0);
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
        clearPin();
        this.mTextViewError.setVisibility(0);
    }

    public void clearPin() {
        updatePassword(VrAccountManager.TOKEN_TYPE_DEFAULT);
    }

    private void addDigit(String str) {
        if (this.mPassword.length() < 16) {
            updatePassword(this.mPassword + str);
        }
    }

    private void updatePassword(String str) {
        this.mTextViewError.setVisibility(4);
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
