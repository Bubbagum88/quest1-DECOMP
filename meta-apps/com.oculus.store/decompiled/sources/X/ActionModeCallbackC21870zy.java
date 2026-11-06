package X;

import android.content.Context;
import android.text.Editable;
import android.view.ActionMode;
import android.view.Menu;
import android.view.MenuItem;
import java.util.List;

/* renamed from: X.0zy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ActionModeCallbackC21870zy implements ActionMode.Callback {
    public final C1H9 A00;
    public final List<String> A01;
    public final /* synthetic */ C37321pU A02;

    public ActionModeCallbackC21870zy(C37321pU c37321pU, List<String> list) {
        this.A02 = c37321pU;
        this.A01 = list;
        Context context = c37321pU.getContext();
        C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.uimanager.ThemedReactContext");
        this.A00 = (C1H9) context;
    }

    @Override // android.view.ActionMode.Callback
    public final boolean onActionItemClicked(ActionMode actionMode, MenuItem menuItem) {
        String string;
        Editable text;
        boolean zA0e = C12060fs.A0e(actionMode, menuItem);
        int itemId = menuItem.getItemId() - (zA0e ? 1 : 0);
        if (itemId >= 0) {
            List<String> list = this.A01;
            if (itemId < list.size()) {
                C37321pU c37321pU = this.A02;
                Editable text2 = c37321pU.getText();
                int length = text2 != null ? text2.length() : 0;
                int iA01 = AbstractC11350ec.A01(c37321pU.getSelectionStart(), 0, length);
                int iA012 = AbstractC11350ec.A01(c37321pU.getSelectionEnd(), 0, length);
                AnonymousClass208 anonymousClass208A04 = C1HA.A04(this.A00);
                int iA013 = C1HA.A01(c37321pU);
                int id = c37321pU.getId();
                String str = list.get(itemId);
                if (iA01 >= iA012 || (text = c37321pU.getText()) == null || (string = text.subSequence(iA01, iA012).toString()) == null) {
                    string = "";
                }
                anonymousClass208A04.A42(new C21860zx(str, string, iA013, id, iA01, iA012));
                actionMode.finish();
                return zA0e;
            }
        }
        return false;
    }

    @Override // android.view.ActionMode.Callback
    public final boolean onCreateActionMode(ActionMode actionMode, Menu menu) {
        C12060fs.A0P(menu, 1);
        int i = 0;
        for (String str : this.A01) {
            int i2 = i + 1;
            if (i < 0) {
                AbstractC11560ex.A0W();
                throw C008403u.createAndThrow();
            }
            menu.add(0, i2, 0, str);
            i = i2;
        }
        return true;
    }

    @Override // android.view.ActionMode.Callback
    public final void onDestroyActionMode(ActionMode actionMode) {
    }

    @Override // android.view.ActionMode.Callback
    public final boolean onPrepareActionMode(ActionMode actionMode, Menu menu) {
        return true;
    }
}
