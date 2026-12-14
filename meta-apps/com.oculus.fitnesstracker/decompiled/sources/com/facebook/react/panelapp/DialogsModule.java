package com.facebook.react.panelapp;

import X.AbstractC01330Di;
import X.AnonymousClass000;
import X.C03020Ov;
import X.C03040Ox;
import X.C03060Oz;
import X.C06650ft;
import X.C0P0;
import X.C0QP;
import X.C0Xk;
import X.C0Xl;
import X.C0tR;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.panelapp.DialogsModule;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogDefinitionCommon;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroSpace;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

@ReactModule(name = "DialogsModule")
/* loaded from: classes.dex */
public final class DialogsModule extends C0tR {
    public final DialogManager A00;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "DialogsModule";
    }

    /* JADX WARN: Removed duplicated region for block: B:100:0x0283  */
    /* JADX WARN: Removed duplicated region for block: B:103:0x0295  */
    /* JADX WARN: Removed duplicated region for block: B:105:0x02b2  */
    /* JADX WARN: Removed duplicated region for block: B:107:0x0224  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0092  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00ca  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00f6  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x014b  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0173  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x01bf  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x01d1  */
    @Override // X.C0tR
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void showDialog(com.facebook.react.bridge.ReadableMap r13, com.facebook.react.bridge.Promise r14) {
        /*
            Method dump skipped, instructions count: 692
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.DialogsModule.showDialog(com.facebook.react.bridge.ReadableMap, com.facebook.react.bridge.Promise):void");
    }

    public static DialogDefinitionCustom A01(C0P0 c0p0) {
        DialogList A00;
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(c0p0.A0A, c0p0.A0B, c0p0.A09);
        dialogDefinitionCustom.setPrimaryButton(C0Xl.A02(c0p0.A06));
        dialogDefinitionCustom.setSecondaryButton(C0Xl.A03(c0p0.A07));
        dialogDefinitionCustom.setBackButton(C0Xl.A00(c0p0.A00));
        dialogDefinitionCustom.setTertiaryButton(C0Xl.A03(c0p0.A08));
        dialogDefinitionCustom.setControllerBackButton(C0Xl.A00(c0p0.A01));
        dialogDefinitionCustom.setIconButton(C0Xl.A01(c0p0.A03));
        C03020Ov c03020Ov = c0p0.A05;
        if (c03020Ov != null && (A00 = C0Xk.A00(c03020Ov)) != null) {
            dialogDefinitionCustom.setList(A00);
        }
        C03040Ox c03040Ox = c0p0.A04;
        if (c03040Ox != null) {
            String str = c03040Ox.A00;
            String str2 = c03040Ox.A01;
            dialogDefinitionCustom.setInformationBox(str != null ? new DialogInformationBox(str2, DialogIcon.InformationBox.valueOf(str)) : new DialogInformationBox(str2));
        }
        C03060Oz c03060Oz = c0p0.A02;
        if (c03060Oz != null) {
            dialogDefinitionCustom.setHeroSpace(new DialogHeroSpace(c03060Oz.A03, c03060Oz.A02, (float) c03060Oz.A00, c03060Oz.A01));
        }
        return dialogDefinitionCustom;
    }

    @Override // X.C0tR
    public final void hideDialog(String str, Promise promise) {
        DialogManager dialogManager = this.A00;
        if (dialogManager.getDialogId() == str) {
            dialogManager.hideDialog();
        }
        promise.resolve(null);
    }

    public DialogsModule(C0QP c0qp, DialogManager dialogManager) {
        super(c0qp);
        this.A00 = dialogManager;
    }

    public static ReadableMap A00(DialogResult dialogResult) {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putString("dialogId", dialogResult.getDialogId());
        A0A.putString("action", dialogResult.getDialogAction());
        A0A.putBoolean("autoClose", dialogResult.getDialogAutoClose());
        A0A.putArray(DialogResult.DIALOG_SELECTED_LIST_ITEM_IDS_KEY, Arguments.fromList(dialogResult.getDialogSelectedListItemIds()));
        A0A.putArray(DialogResult.DIALOG_SELECTED_SWITCH_IDS_KEY, Arguments.fromList(dialogResult.getDialogSelectedSwitchIds()));
        return A0A;
    }

    private final void A02(DialogResult dialogResult) {
        C06650ft.A00(AbstractC01330Di.A06(this)).emit("DialogsModule_onDialogResult", A00(dialogResult));
    }

    public final /* synthetic */ boolean A03(DialogResult dialogResult) {
        A02(dialogResult);
        return false;
    }

    public final /* synthetic */ boolean A04(DialogResult dialogResult) {
        A02(dialogResult);
        return false;
    }

    @Override // X.C0tR
    public final void showCommonDialog(String str, ReadableMap readableMap, Promise promise) {
        HashMap A0j = AnonymousClass000.A0j();
        Iterator entryIterator = readableMap.getEntryIterator();
        while (entryIterator.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(entryIterator);
            A0j.put(A0p.getKey(), A0p.getValue());
        }
        DialogDefinitionCommon dialogDefinitionCommon = new DialogDefinitionCommon(CommonSystemDialog.fromId(str), A0j);
        dialogDefinitionCommon.setDialogResultHandler(new DialogResultHandler() { // from class: X.0Xj
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return DialogsModule.this.A03(dialogResult);
            }
        });
        this.A00.showDialog(dialogDefinitionCommon);
        promise.resolve(null);
    }
}
