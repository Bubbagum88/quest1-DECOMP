package com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard;

import android.content.Context;
import androidx.annotation.Nullable;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.library.model.App;
import com.oculus.library.model.Category;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import java.util.function.Predicate;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class FilteredPhysicalTrackedKeyboardMetadata implements PhysicalTrackedKeyboardMetadata {
    private final String TITLE_LOADING;
    private final StaticKeyboardMetadata metadata;
    private final List<String> stepValues = Arrays.asList(new String[8]);
    private List<StoreKeyboardMetadataItem> availableKeyboardList = new ArrayList();
    private int currentStep = 0;
    private int firstStep = 0;

    public interface VoidOperator {
        void op();
    }

    public FilteredPhysicalTrackedKeyboardMetadata(final Context context, boolean z, final Set<String> set, final VoidOperator voidOperator) {
        this.metadata = new StaticKeyboardMetadata(context, z);
        this.TITLE_LOADING = context.getResources().getString(R.string.set_tracked_keyboard_dialog_title_loading);
        final boolean z2 = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.ENABLE_TEST_TRACKED_KEYBOARDS);
        final boolean z3 = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.TRACKED_KEYBOARD_SHOW_UNAVAILABLE);
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$FilteredPhysicalTrackedKeyboardMetadata$c-0FEfmKCS7A0C2nwVbSyXyA-Dg
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$3$FilteredPhysicalTrackedKeyboardMetadata(context, z2, z3, set, voidOperator);
            }
        });
    }

    public /* synthetic */ void lambda$new$3$FilteredPhysicalTrackedKeyboardMetadata(Context context, boolean z, boolean z2, final Set set, final VoidOperator voidOperator) {
        List<StoreKeyboardMetadataItem> list;
        int i;
        final HashSet hashSet = new HashSet();
        for (App app : LibraryApiUtil.getApplications_BLOCKING(context)) {
            if (app != null && app.category == Category.TRACKED_KEYBOARD && (!app.isTest || z)) {
                hashSet.add(app.packageName);
            }
        }
        synchronized (this) {
            if (z2) {
                list = (List) this.metadata.getKeyboardList().stream().filter(new Predicate() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$FilteredPhysicalTrackedKeyboardMetadata$VD-Es8TWtpZnpz8Y-tjEGNA9H-Y
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return set.contains(((StoreKeyboardMetadataItem) obj).getPackage());
                    }
                }).collect(Collectors.toList());
            } else {
                list = (List) this.metadata.getKeyboardList().stream().filter(new Predicate() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$FilteredPhysicalTrackedKeyboardMetadata$FWDEtzaTEbIsbNubFyg4yk8V35c
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return hashSet.contains(((StoreKeyboardMetadataItem) obj).getPackage());
                    }
                }).filter(new Predicate() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$FilteredPhysicalTrackedKeyboardMetadata$swnyFf1XcOxIdH1l7cpBk1WoRRA
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return set.contains(((StoreKeyboardMetadataItem) obj).getPackage());
                    }
                }).collect(Collectors.toList());
            }
            this.availableKeyboardList = list;
        }
        List<PhysicalTrackedKeyboardMetadata.KeyboardListItem> listForCurrentStep = getListForCurrentStep();
        while (listForCurrentStep.size() <= 1 && (i = this.currentStep) < 7) {
            this.currentStep = i + 1;
            listForCurrentStep = getListForCurrentStep();
        }
        this.firstStep = this.currentStep;
        UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance();
        voidOperator.getClass();
        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$o_xK8__48IuA4QdyfTl975UG5Js
            @Override // java.lang.Runnable
            public final void run() {
                voidOperator.op();
            }
        });
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    public boolean isFirstStep() {
        return this.currentStep == this.firstStep;
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    public boolean isLastStep(String str) {
        return str.startsWith(StaticKeyboardMetadata.APK_PACKAGE_PREFIX);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    public void setSelection(String str) {
        this.stepValues.set(this.currentStep, str);
        do {
            this.currentStep++;
        } while (getListForCurrentStep().size() <= 1);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    public void goBack() {
        if (isFirstStep()) {
            return;
        }
        do {
            this.currentStep--;
            if (getListForCurrentStep().size() > 1) {
                break;
            }
        } while (!isFirstStep());
        this.stepValues.set(this.currentStep, null);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    public List<PhysicalTrackedKeyboardMetadata.KeyboardListItem> getListForCurrentStep() {
        boolean z;
        boolean z2;
        ArrayList arrayList = new ArrayList();
        synchronized (this) {
            for (StoreKeyboardMetadataItem storeKeyboardMetadataItem : this.availableKeyboardList) {
                final String str = storeKeyboardMetadataItem.get(this.currentStep);
                if (str != null && !arrayList.stream().anyMatch(new Predicate() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$FilteredPhysicalTrackedKeyboardMetadata$GXwe7sObxIdlrAIal9JDVR8GfeM
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return ((PhysicalTrackedKeyboardMetadata.KeyboardListItem) obj).displayName.equals(str);
                    }
                })) {
                    int i = 0;
                    while (true) {
                        z = true;
                        if (i >= this.currentStep) {
                            z2 = true;
                            break;
                        }
                        String str2 = this.stepValues.get(i);
                        if (str2 != null && !str2.equals(storeKeyboardMetadataItem.get(i))) {
                            z2 = false;
                            break;
                        }
                        i++;
                    }
                    if (z2) {
                        for (int i2 = this.currentStep + 1; i2 < 8; i2++) {
                            if (storeKeyboardMetadataItem.get(i2) != null) {
                                z = false;
                            }
                        }
                        arrayList.add(new PhysicalTrackedKeyboardMetadata.KeyboardListItem(z ? storeKeyboardMetadataItem.getPackage() : str, str));
                    }
                }
            }
        }
        return arrayList;
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    public synchronized List<PhysicalTrackedKeyboardMetadata.KeyboardListItem> getInstalledKeyboards() {
        return new ArrayList();
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    public String getTitleForCurrentStep() {
        int i = this.currentStep;
        if (i == 0) {
            return this.TITLE_LOADING;
        }
        return this.metadata.getTitleForStep(i);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    @Nullable
    public String getIconForItem(String str) {
        return this.metadata.getIconForItem(str);
    }
}
