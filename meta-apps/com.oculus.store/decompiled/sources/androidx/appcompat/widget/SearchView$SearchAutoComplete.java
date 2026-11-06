package androidx.appcompat.widget;

import X.AbstractC47122Oa;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C2FE;
import android.content.Context;
import android.content.res.Configuration;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.KeyEvent;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.view.inputmethod.InputMethodManager;
import androidx.appcompat.widget.SearchView$SearchAutoComplete;
import com.oculus.store.R;

/* loaded from: classes.dex */
public class SearchView$SearchAutoComplete extends C2FE {
    public boolean A00;
    public int A01;
    public AbstractC47122Oa A02;
    public final Runnable A03;

    public SearchView$SearchAutoComplete(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, R.attr._name_removed__res_0x7f04003c);
    }

    private int getSearchViewTextMinWidthDp() {
        Configuration configuration = getResources().getConfiguration();
        int i = configuration.screenWidthDp;
        int i2 = configuration.screenHeightDp;
        if (i >= 960) {
            if (i2 >= 720 && configuration.orientation == 2) {
                return 256;
            }
        } else if (i < 600) {
            return 160;
        }
        return 192;
    }

    @Override // android.widget.AutoCompleteTextView
    public final boolean enoughToFilter() {
        return this.A01 <= 0 || super.enoughToFilter();
    }

    @Override // X.C2FE, android.widget.TextView, android.view.View
    public final InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        InputConnection inputConnectionOnCreateInputConnection = super.onCreateInputConnection(editorInfo);
        if (this.A00) {
            Runnable runnable = this.A03;
            removeCallbacks(runnable);
            post(runnable);
        }
        return inputConnectionOnCreateInputConnection;
    }

    @Override // android.view.View
    public final void onFinishInflate() {
        super.onFinishInflate();
        setMinWidth((int) TypedValue.applyDimension(1, getSearchViewTextMinWidthDp(), AnonymousClass002.A0Z(this)));
    }

    @Override // android.widget.AutoCompleteTextView, android.widget.TextView, android.view.View
    public final void onFocusChanged(boolean z, int i, Rect rect) {
        super.onFocusChanged(z, i, rect);
        throw AnonymousClass000.A0a("onTextFocusChanged");
    }

    @Override // android.widget.AutoCompleteTextView, android.widget.TextView, android.view.View
    public final boolean onKeyPreIme(int i, KeyEvent keyEvent) {
        if (i == 4) {
            if (keyEvent.getAction() == 0 && keyEvent.getRepeatCount() == 0) {
                KeyEvent.DispatcherState keyDispatcherState = getKeyDispatcherState();
                if (keyDispatcherState != null) {
                    keyDispatcherState.startTracking(keyEvent, this);
                }
                return true;
            }
            if (keyEvent.getAction() == 1) {
                KeyEvent.DispatcherState keyDispatcherState2 = getKeyDispatcherState();
                if (keyDispatcherState2 != null) {
                    keyDispatcherState2.handleUpEvent(keyEvent);
                }
                if (keyEvent.isTracking() && !keyEvent.isCanceled()) {
                    throw AnonymousClass000.A0a("clearFocus");
                }
            }
        }
        return super.onKeyPreIme(i, keyEvent);
    }

    @Override // android.widget.AutoCompleteTextView, android.widget.TextView, android.view.View
    public final void onWindowFocusChanged(boolean z) {
        super.onWindowFocusChanged(z);
        if (z) {
            throw AnonymousClass000.A0a("hasFocus");
        }
    }

    @Override // android.widget.AutoCompleteTextView
    public final void performCompletion() {
    }

    @Override // android.widget.AutoCompleteTextView
    public final void replaceText(CharSequence charSequence) {
    }

    public void setImeVisibility(boolean z) {
        InputMethodManager inputMethodManagerA0K = AnonymousClass003.A0K(this);
        if (!z) {
            this.A00 = false;
            removeCallbacks(this.A03);
            inputMethodManagerA0K.hideSoftInputFromWindow(getWindowToken(), 0);
        } else {
            if (!inputMethodManagerA0K.isActive(this)) {
                this.A00 = true;
                return;
            }
            this.A00 = false;
            removeCallbacks(this.A03);
            inputMethodManagerA0K.showSoftInput(this, 0);
        }
    }

    public void setSearchView(AbstractC47122Oa abstractC47122Oa) {
        this.A02 = abstractC47122Oa;
    }

    @Override // android.widget.AutoCompleteTextView
    public void setThreshold(int i) {
        super.setThreshold(i);
        this.A01 = i;
    }

    public SearchView$SearchAutoComplete(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.A03 = new Runnable() { // from class: X.2Jq
            public static final String __redex_internal_original_name = "SearchView$SearchAutoComplete$1";

            @Override // java.lang.Runnable
            public final void run() {
                SearchView$SearchAutoComplete searchView$SearchAutoComplete = this.A00;
                if (searchView$SearchAutoComplete.A00) {
                    AnonymousClass003.A0K(searchView$SearchAutoComplete).showSoftInput(searchView$SearchAutoComplete, 0);
                    searchView$SearchAutoComplete.A00 = false;
                }
            }
        };
        this.A01 = getThreshold();
    }

    public SearchView$SearchAutoComplete(Context context) {
        this(context, null);
    }
}
