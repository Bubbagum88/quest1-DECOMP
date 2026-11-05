package com.oculus.os.q4b;

import android.app.admin.DevicePolicyManager;
import android.content.ComponentName;
import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.q4bservice.graphql.enums.GraphQLHWMOculusOSDeviceAdmin;

/* loaded from: classes.dex */
public final class DeviceAdmin {
    private final DevicePolicyManager mDevicePolicyManager;
    public static final ComponentName COMPONENT_AIRWATCH = new ComponentName("com.airwatch.androidagent", "com.airwatch.agent.DeviceAdministratorReceiver");
    public static final ComponentName COMPONENT_MOBILE_IRON_GO = new ComponentName("com.mobileiron.anyware.android", "com.mobileiron.polaris.manager.device.AndroidDeviceAdminReceiver");
    public static final ComponentName COMPONENT_MOBILE_IRON_AT_WORK = new ComponentName("com.mobileiron", "com.mobileiron.receiver.MIDeviceAdmin");
    public static final ComponentName COMPONENT_MICROSOFT_INTUNE = new ComponentName("com.microsoft.intune.aospagent", "com.microsoft.intune.aospagent.deviceowner.broadcastcomponent.implementation.DeviceOwnerReceiver");
    public static final ComponentName COMPONENT_1P_ADMIN = new ComponentName("com.oculus.q4bservice", "com.oculus.q4bservice.admin.Q4BAdminReceiver");

    @VisibleForTesting
    static final ComponentName[] COMPONENTS = {COMPONENT_AIRWATCH, COMPONENT_MOBILE_IRON_GO, COMPONENT_MOBILE_IRON_AT_WORK, COMPONENT_MICROSOFT_INTUNE, COMPONENT_1P_ADMIN};

    public DeviceAdmin(Context context) {
        this.mDevicePolicyManager = (DevicePolicyManager) context.getSystemService("device_policy");
    }

    /* renamed from: com.oculus.os.q4b.DeviceAdmin$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$q4bservice$graphql$enums$GraphQLHWMOculusOSDeviceAdmin = new int[GraphQLHWMOculusOSDeviceAdmin.values().length];

        static {
            try {
                $SwitchMap$com$oculus$q4bservice$graphql$enums$GraphQLHWMOculusOSDeviceAdmin[GraphQLHWMOculusOSDeviceAdmin.AIRWATCH.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$q4bservice$graphql$enums$GraphQLHWMOculusOSDeviceAdmin[GraphQLHWMOculusOSDeviceAdmin.MOBILE_IRON.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$q4bservice$graphql$enums$GraphQLHWMOculusOSDeviceAdmin[GraphQLHWMOculusOSDeviceAdmin.MOBILE_IRON_AT_WORK.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    @Nullable
    public ComponentName getComponentNameByType(GraphQLHWMOculusOSDeviceAdmin graphQLHWMOculusOSDeviceAdmin) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$q4bservice$graphql$enums$GraphQLHWMOculusOSDeviceAdmin[graphQLHWMOculusOSDeviceAdmin.ordinal()];
        if (i == 1) {
            return COMPONENT_AIRWATCH;
        }
        if (i == 2) {
            return COMPONENT_MOBILE_IRON_GO;
        }
        if (i != 3) {
            return null;
        }
        return COMPONENT_MOBILE_IRON_AT_WORK;
    }

    public boolean hasOculusDeviceOwner() {
        return COMPONENT_1P_ADMIN.equals(getCurrentDeviceOwnerApp());
    }

    public boolean hasDeviceOwner() {
        return getCurrentDeviceOwnerApp() != null;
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
}
