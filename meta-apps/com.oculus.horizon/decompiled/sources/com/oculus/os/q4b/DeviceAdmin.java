package com.oculus.os.q4b;

import android.app.admin.DevicePolicyManager;
import android.content.ComponentName;
import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.library.q4b.Q4BRemoteConfigRetriever;
import com.oculus.q4bservice.graphql.enums.GraphQLHWMOculusOSDeviceAdmin;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public final class DeviceAdmin {

    @VisibleForTesting
    public static final ComponentName[] COMPONENTS;
    public static final ComponentName COMPONENT_1P_ADMIN;
    public final DevicePolicyManager mDevicePolicyManager;
    public static final ComponentName COMPONENT_AIRWATCH = new ComponentName("com.airwatch.androidagent", "com.airwatch.agent.DeviceAdministratorReceiver");
    public static final ComponentName COMPONENT_MOBILE_IRON_GO = new ComponentName("com.mobileiron.anyware.android", "com.mobileiron.polaris.manager.device.AndroidDeviceAdminReceiver");
    public static final ComponentName COMPONENT_MOBILE_IRON_AT_WORK = new ComponentName("com.mobileiron", "com.mobileiron.receiver.MIDeviceAdmin");
    public static final ComponentName COMPONENT_MICROSOFT_INTUNE = new ComponentName("com.microsoft.intune.aospagent", "com.microsoft.intune.aospagent.deviceowner.broadcastcomponent.implementation.DeviceOwnerReceiver");

    /* renamed from: com.oculus.os.q4b.DeviceAdmin$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$q4bservice$graphql$enums$GraphQLHWMOculusOSDeviceAdmin;

        static {
            int[] iArr = new int[GraphQLHWMOculusOSDeviceAdmin.values().length];
            $SwitchMap$com$oculus$q4bservice$graphql$enums$GraphQLHWMOculusOSDeviceAdmin = iArr;
            try {
                iArr[GraphQLHWMOculusOSDeviceAdmin.AIRWATCH.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[GraphQLHWMOculusOSDeviceAdmin.MOBILE_IRON.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[GraphQLHWMOculusOSDeviceAdmin.MOBILE_IRON_AT_WORK.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    static {
        ComponentName componentName = new ComponentName(Q4BRemoteConfigRetriever.q4bPackageName, "com.oculus.q4bservice.admin.Q4BAdminReceiver");
        COMPONENT_1P_ADMIN = componentName;
        COMPONENTS = new ComponentName[]{COMPONENT_AIRWATCH, COMPONENT_MOBILE_IRON_GO, COMPONENT_MOBILE_IRON_AT_WORK, COMPONENT_MICROSOFT_INTUNE, componentName};
    }

    @Nullable
    public ComponentName getCurrentDeviceOwnerApp() {
        for (ComponentName componentName : COMPONENTS) {
            if (this.mDevicePolicyManager.isDeviceOwnerApp(componentName.getPackageName())) {
                return componentName;
            }
        }
        return null;
    }

    public boolean hasOculusDeviceOwner() {
        return COMPONENT_1P_ADMIN.equals(getCurrentDeviceOwnerApp());
    }

    public DeviceAdmin(Context context) {
        this.mDevicePolicyManager = (DevicePolicyManager) context.getSystemService("device_policy");
    }

    @Nullable
    public ComponentName getComponentNameByType(GraphQLHWMOculusOSDeviceAdmin graphQLHWMOculusOSDeviceAdmin) {
        switch (graphQLHWMOculusOSDeviceAdmin.ordinal()) {
            case 2:
                return COMPONENT_AIRWATCH;
            case 3:
                return COMPONENT_MOBILE_IRON_GO;
            case 4:
                return COMPONENT_MOBILE_IRON_AT_WORK;
            default:
                return null;
        }
    }

    public boolean hasDeviceOwner() {
        return AnonymousClass000.A1V(getCurrentDeviceOwnerApp());
    }
}
