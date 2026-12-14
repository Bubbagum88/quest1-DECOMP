package com.facebook.redex;

import X.C09380of;
import X.C09510ow;
import X.C09790pV;
import android.view.View;
import androidx.appcompat.widget.SearchView;
import androidx.appcompat.widget.Toolbar;

/* loaded from: classes2.dex */
public class IDxCListenerShape14S0100000_1 implements View.OnClickListener {
    public Object A00;
    public final int A01;

    public IDxCListenerShape14S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        C09380of c09380of;
        switch (this.A01) {
            case 0:
                C09790pV c09790pV = (C09790pV) this.A00;
                c09790pV.A06.obtainMessage(1, c09790pV.A0M).sendToTarget();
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
            default:
                C09510ow c09510ow = ((Toolbar) this.A00).A0C;
                if (c09510ow != null && (c09380of = c09510ow.A01) != null) {
                    c09380of.collapseActionView();
                    break;
                }
                break;
        }
    }
}
