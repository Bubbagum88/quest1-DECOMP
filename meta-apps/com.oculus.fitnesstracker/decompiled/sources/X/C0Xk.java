package X;

import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListItemImageType;
import com.oculus.systemdialog.DialogListType;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Xk, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Xk {
    public static final Map A00 = AnonymousClass000.A0j();

    public static DialogList A00(C03020Ov c03020Ov) {
        List list;
        DialogList dialogList = null;
        DialogListType dialogListType = (DialogListType) A00.get(c03020Ov.A00);
        if (dialogListType != null && (list = c03020Ov.A01) != null && list.size() != 0) {
            dialogList = new DialogList(dialogListType);
            for (C03010Ou c03010Ou : c03020Ov.A01) {
                dialogList.addListItem(new DialogListItem(c03010Ou.A01, c03010Ou.A03, c03010Ou.A00, c03010Ou.A02, DialogListItemImageType.GLYPH));
            }
        }
        return dialogList;
    }

    static {
        for (DialogListType dialogListType : DialogListType.values()) {
            A00.put(dialogListType.getIPCString(), dialogListType);
        }
    }
}
