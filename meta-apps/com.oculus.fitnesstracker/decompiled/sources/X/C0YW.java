package X;

import android.text.Editable;
import android.text.TextWatcher;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.uimanager.UIManagerHelper;
import com.facebook.react.views.textinput.ReactTextInputManager;

/* renamed from: X.0YW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0YW implements TextWatcher {
    public String A00 = null;
    public final int A01;
    public final C03s A02;
    public final C0NE A03;
    public final /* synthetic */ ReactTextInputManager A04;

    @Override // android.text.TextWatcher
    public final void afterTextChanged(Editable editable) {
    }

    public C0YW(C06650ft c06650ft, C0NE c0ne, ReactTextInputManager reactTextInputManager) {
        this.A04 = reactTextInputManager;
        this.A02 = UIManagerHelper.A04(c0ne, c06650ft);
        this.A03 = c0ne;
        this.A01 = UIManagerHelper.A00(c06650ft);
    }

    @Override // android.text.TextWatcher
    public final void onTextChanged(CharSequence charSequence, final int i, int i2, int i3) {
        C0NE c0ne = this.A03;
        if (c0ne.A0P) {
            return;
        }
        if (i3 == 0 && i2 == 0) {
            return;
        }
        C01860Id.A02(this.A00);
        final String substring = charSequence.toString().substring(i, i + i3);
        final int i4 = i + i2;
        final String substring2 = this.A00.substring(i, i4);
        if (i3 == i2 && substring.equals(substring2)) {
            return;
        }
        C01140Bg fabricViewStateManager = c0ne.getFabricViewStateManager();
        if (fabricViewStateManager.A00 != null) {
            fabricViewStateManager.A00(new InterfaceC01150Bh() { // from class: X.0N4
                @Override // X.InterfaceC01150Bh
                public final WritableMap A3k() {
                    C0NE c0ne2;
                    WritableNativeMap A0A = AnonymousClass000.A0A();
                    c0ne2 = C0YW.this.A03;
                    A0A.putInt("mostRecentEventCount", c0ne2.A0C());
                    A0A.putInt("opaqueCacheId", c0ne2.getId());
                    return A0A;
                }
            });
        }
        C03s c03s = this.A02;
        final int i5 = this.A01;
        final int id = c0ne.getId();
        final String charSequence2 = charSequence.toString();
        final int A0C = c0ne.A0C();
        c03s.A2A(new AbstractC001903z(i5, id, charSequence2, A0C) { // from class: X.0ND
            public int A00;
            public String A01;

            @Override // X.AbstractC001903z
            public final String A0A() {
                return "topChange";
            }

            {
                this.A01 = charSequence2;
                this.A00 = A0C;
            }

            @Override // X.AbstractC001903z
            public final WritableMap A07() {
                WritableNativeMap A0A = AnonymousClass000.A0A();
                A0A.putString("text", this.A01);
                A0A.putInt("eventCount", this.A00);
                AbstractC001903z.A00(A0A, this);
                return A0A;
            }
        });
        final int id2 = c0ne.getId();
        c03s.A2A(new AbstractC001903z(substring, substring2, i5, id2, i, i4) { // from class: X.0NA
            public int A00;
            public int A01;
            public String A02;
            public String A03;

            @Override // X.AbstractC001903z
            public final boolean A08() {
                return false;
            }

            @Override // X.AbstractC001903z
            public final String A0A() {
                return "topTextInput";
            }

            {
                super(i5, id2);
                this.A03 = substring;
                this.A02 = substring2;
                this.A01 = i;
                this.A00 = i4;
            }

            @Override // X.AbstractC001903z
            public final WritableMap A07() {
                WritableNativeMap A0A = AnonymousClass000.A0A();
                WritableNativeMap A0A2 = AnonymousClass000.A0A();
                A0A2.putDouble("start", this.A01);
                A0A2.putDouble("end", this.A00);
                A0A.putString("text", this.A03);
                A0A.putString("previousText", this.A02);
                A0A.putMap("range", A0A2);
                AbstractC001903z.A00(A0A, this);
                return A0A;
            }
        });
    }

    @Override // android.text.TextWatcher
    public final void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
        this.A00 = charSequence.toString();
    }
}
