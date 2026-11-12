package X;

import android.content.ClipData;
import android.content.ContentResolver;
import android.content.Context;
import android.view.DragEvent;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;

/* renamed from: X.1pJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37261pJ extends C29M {
    public int A00;
    public View A01;
    public C37291pO A02;
    public boolean A03;
    public boolean A04;
    public final C25Y A05;

    public C37261pJ(Context context) {
        super(context);
        this.A05 = new C25Y(this, this);
        this.A04 = true;
        setOnDragListener(new View.OnDragListener() { // from class: X.1pM
            @Override // android.view.View.OnDragListener
            public final boolean onDrag(View view, DragEvent dragEvent) {
                C37261pJ c37261pJ = this.A00;
                C12060fs.A0O(view);
                C12060fs.A0O(dragEvent);
                int i = C29M.ARRAY_CAPACITY_INCREMENT;
                int action = dragEvent.getAction();
                if (action == 1) {
                    return c37261pJ.A03;
                }
                if (action == 4) {
                    AbstractC37281pN.A00(view, AnonymousClass000.A0Q(), C1VU.A0W);
                    c37261pJ.A03 = false;
                    c37261pJ.A05.A01();
                }
                return false;
            }
        });
    }

    private final ClipData getParsedClipData() {
        C37291pO c37291pO = this.A02;
        if (c37291pO == null) {
            return null;
        }
        C20440wu c20440wu = C20440wu.A00;
        ContentResolver contentResolver = getContext().getContentResolver();
        C12060fs.A0L(contentResolver);
        return c20440wu.A02(contentResolver, c37291pO.A00, c37291pO.A01);
    }

    public final void A00() {
        ClipData parsedClipData;
        if (this.A04 && (parsedClipData = getParsedClipData()) != null && startDragAndDrop(parsedClipData, this.A05, null, this.A00)) {
            AbstractC37281pN.A00(this, AnonymousClass000.A0Q(), C1VU.A0X);
            this.A03 = true;
        }
    }

    public final int getFlagBitmask$arvr_libraries_react_panellib_Components_DragAndDrop_DragAndDrop() {
        return this.A00;
    }

    public final View getShadowOverlayView() {
        return this.A01;
    }

    public final void setEnabled$arvr_libraries_react_panellib_Components_DragAndDrop_DragAndDrop(boolean z) {
        this.A04 = z;
    }

    public final void setFlagBitmask$arvr_libraries_react_panellib_Components_DragAndDrop_DragAndDrop(int i) {
        this.A00 = i;
    }

    public final void setFreezeInitialView(boolean z) {
        this.A05.A03 = z;
    }

    public final void setRawClipData(String str, ReadableArray readableArray) {
        C12060fs.A0P(readableArray, 1);
        this.A02 = new C37291pO(str, readableArray);
    }

    public final void setShadowOverlayView(View view) {
        C12060fs.A0P(view, 0);
        this.A01 = view;
        if (this.A03) {
            updateDragShadow(this.A05);
        }
    }

    public final void setShadowScale(float f) {
        C25Y c25y = this.A05;
        if (c25y.A00 != f) {
            c25y.A00 = f;
            if (this.A03) {
                updateDragShadow(c25y);
            }
        }
    }

    public final void setShouldUseOverlayAsShadow(boolean z) {
        C25Y c25y = this.A05;
        if (c25y.A04 != z) {
            c25y.A04 = z;
            if (this.A03) {
                updateDragShadow(c25y);
            }
        }
    }

    public final void setStartingShadowScale(float f) {
        this.A05.A01 = Float.valueOf(f);
    }
}
