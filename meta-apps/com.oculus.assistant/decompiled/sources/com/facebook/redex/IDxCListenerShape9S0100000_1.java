package com.facebook.redex;

import X.C14821He;
import X.C14881Hl;
import X.C1H7;
import android.view.View;
import androidx.appcompat.widget.SearchView;
import androidx.appcompat.widget.Toolbar;
import com.oculus.ocui.OCButton;

/* loaded from: classes2.dex */
public class IDxCListenerShape9S0100000_1 implements View.OnClickListener {
    public Object A00;
    public final int A01;

    public IDxCListenerShape9S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        C1H7 c1h7;
        switch (this.A01) {
            case 0:
                C14881Hl c14881Hl = (C14881Hl) this.A00;
                c14881Hl.A06.obtainMessage(1, c14881Hl.A0M).sendToTarget();
                break;
            case 1:
                SearchView searchView = (SearchView) this.A00;
                if (view != searchView.mSearchButton) {
                    if (view != searchView.mCloseButton) {
                        if (view != searchView.mGoButton) {
                            if (view != searchView.mVoiceButton) {
                                if (view == searchView.mSearchSrcTextView) {
                                    searchView.forceSuggestionQuery();
                                    break;
                                }
                            } else {
                                searchView.onVoiceClicked();
                                break;
                            }
                        } else {
                            searchView.onSubmitQuery();
                            break;
                        }
                    } else {
                        searchView.onCloseClicked();
                        break;
                    }
                } else {
                    searchView.onSearchClicked();
                    break;
                }
                break;
            case 2:
                C14821He c14821He = ((Toolbar) this.A00).A0C;
                if (c14821He != null && (c1h7 = c14821He.A01) != null) {
                    c1h7.collapseActionView();
                    break;
                }
                break;
            default:
                ((OCButton) this.A00).m7lambda$new$0$comoculusocuiOCButton(view);
                break;
        }
    }
}
