package com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard;

import android.content.Context;
import androidx.annotation.Nullable;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.TrackedKeyboardUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.Category;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class StorePhysicalTrackedKeyboardMetadata implements PhysicalTrackedKeyboardMetadata {
    private final Context mContext;
    private final StaticKeyboardMetadata metadata;
    private final List<String> stepValues = Arrays.asList(new String[8]);
    private final List<String> installedIds = new ArrayList();
    private List<StoreKeyboardMetadataItem> availableKeyboardList = new ArrayList();
    private int currentStep = 0;

    public interface VoidOperator {
        void op();
    }

    public StorePhysicalTrackedKeyboardMetadata(Context context, boolean z, final VoidOperator voidOperator) {
        this.mContext = context;
        this.metadata = new StaticKeyboardMetadata(context, z);
        final boolean z2 = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.ENABLE_TEST_TRACKED_KEYBOARDS);
        final boolean z3 = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.TRACKED_KEYBOARD_SHOW_UNAVAILABLE);
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$StorePhysicalTrackedKeyboardMetadata$sOpr0LqLQq14cUlfz6P6m9wIjZw
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$1$StorePhysicalTrackedKeyboardMetadata(z2, z3, voidOperator);
            }
        });
    }

    public /* synthetic */ void lambda$new$1$StorePhysicalTrackedKeyboardMetadata(boolean z, boolean z2, final VoidOperator voidOperator) {
        List<StoreKeyboardMetadataItem> keyboardList;
        final HashSet hashSet = new HashSet();
        List<App> applications_BLOCKING = LibraryApiUtil.getApplications_BLOCKING(this.mContext);
        synchronized (this) {
            for (App app : applications_BLOCKING) {
                if (app != null && app.category == Category.TRACKED_KEYBOARD && (!app.isTest || z)) {
                    hashSet.add(app.packageName);
                    if (app.status == AppStatus.INSTALLED) {
                        this.installedIds.add(app.packageName);
                    }
                }
            }
            if (z2) {
                keyboardList = this.metadata.getKeyboardList();
            } else {
                keyboardList = (List) this.metadata.getKeyboardList().stream().filter(new Predicate() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$StorePhysicalTrackedKeyboardMetadata$4mBC-4mX4gs6-z_kLLiQlJ1oZcM
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return hashSet.contains(((StoreKeyboardMetadataItem) obj).getPackage());
                    }
                }).collect(Collectors.toList());
            }
            this.availableKeyboardList = keyboardList;
        }
        UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance();
        voidOperator.getClass();
        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$dMyPzTOUPJW8taevjDcDKGx7G0E
            @Override // java.lang.Runnable
            public final void run() {
                voidOperator.op();
            }
        });
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    public boolean isFirstStep() {
        return this.currentStep == 0;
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
        } while (getListForCurrentStep().size() == 0);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    public void goBack() {
        if (isFirstStep()) {
            return;
        }
        do {
            this.currentStep--;
        } while (getListForCurrentStep().size() == 0);
        this.stepValues.set(this.currentStep, null);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    public synchronized List<PhysicalTrackedKeyboardMetadata.KeyboardListItem> getListForCurrentStep() {
        ArrayList arrayList;
        boolean z;
        boolean z2;
        arrayList = new ArrayList();
        for (StoreKeyboardMetadataItem storeKeyboardMetadataItem : this.availableKeyboardList) {
            final String str = storeKeyboardMetadataItem.get(this.currentStep);
            if (str != null && !arrayList.stream().anyMatch(new Predicate() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$StorePhysicalTrackedKeyboardMetadata$NUH2g70OvQivw3MZxU6iRAOPaXQ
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
        return arrayList;
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    public synchronized List<PhysicalTrackedKeyboardMetadata.KeyboardListItem> getInstalledKeyboards() {
        return (List) this.installedIds.stream().map(new Function() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$StorePhysicalTrackedKeyboardMetadata$qDFsR0fJWMum5rrkmDaBW6MZAvQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return this.f$0.lambda$getInstalledKeyboards$3$StorePhysicalTrackedKeyboardMetadata((String) obj);
            }
        }).collect(Collectors.toList());
    }

    public /* synthetic */ PhysicalTrackedKeyboardMetadata.KeyboardListItem lambda$getInstalledKeyboards$3$StorePhysicalTrackedKeyboardMetadata(String str) {
        return new PhysicalTrackedKeyboardMetadata.KeyboardListItem(str, TrackedKeyboardUtil.getDisplayNameForPkg(this.mContext, str));
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    public String getTitleForCurrentStep() {
        return this.metadata.getTitleForStep(this.currentStep);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata
    @Nullable
    public String getIconForItem(String str) {
        return this.metadata.getIconForItem(str);
    }
}
