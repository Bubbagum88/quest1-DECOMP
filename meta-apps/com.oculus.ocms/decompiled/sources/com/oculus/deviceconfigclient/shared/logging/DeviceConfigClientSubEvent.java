package com.oculus.deviceconfigclient.shared.logging;

import kotlin.AnonymousClass000;
import kotlin.C04780kz;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes2.dex */
public final class DeviceConfigClientSubEvent {
    public static final /* synthetic */ DeviceConfigClientSubEvent[] $VALUES;
    public static final DeviceConfigClientSubEvent CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE;
    public static final DeviceConfigClientSubEvent CLIENT_INSTANCE_CREATED;
    public static final DeviceConfigClientSubEvent CLIENT_INSTANCE_SHUT_DOWN;
    public static final DeviceConfigClientSubEvent CONFIG_PARAM_FROM_MOBILE_CONFIG_ACCESSOR;
    public static final DeviceConfigClientSubEvent ERROR_RE_INIT_MOBILE_CONFIG;
    public static final DeviceConfigClientSubEvent FAILURE_TO_WRITE_CACHE;
    public static final DeviceConfigClientSubEvent FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG;
    public static final DeviceConfigClientSubEvent FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG;
    public static final DeviceConfigClientSubEvent GET_DEFAULT_VALUE;
    public static final DeviceConfigClientSubEvent GET_VALUE_FAILURE;
    public static final DeviceConfigClientSubEvent GET_VALUE_SUCCESS;
    public static final DeviceConfigClientSubEvent INCORRECT_DEFAULT_VALUE;
    public static final DeviceConfigClientSubEvent INCORRECT_TYPE_PARAM;
    public static final DeviceConfigClientSubEvent INTERNAL_ERROR;
    public static final DeviceConfigClientSubEvent INVALID_DEFAULTS_FILE_HEADER;
    public static final DeviceConfigClientSubEvent INVALID_INPUT_PARAM;
    public static final DeviceConfigClientSubEvent MISSING_DEFAULT_VALUES;
    public static final DeviceConfigClientSubEvent MOBILE_CONFIG_ACCESSOR_ERROR;
    public static final DeviceConfigClientSubEvent MOBILE_CONFIG_PARAMS_MAP_INFO;
    public static final DeviceConfigClientSubEvent NOT_SUBSCRIBED;
    public static final DeviceConfigClientSubEvent RECEIVE_CONFIGS_FROM_SERVICE;
    public static final DeviceConfigClientSubEvent SEND_EXPOSURE;
    public static final DeviceConfigClientSubEvent SUBSCRIBE_FAILURE;
    public static final DeviceConfigClientSubEvent SUBSCRIBE_SUCCESS;
    public static final DeviceConfigClientSubEvent UNKNOWN_PARAM;

    static {
        DeviceConfigClientSubEvent deviceConfigClientSubEvent = new DeviceConfigClientSubEvent("CLIENT_INSTANCE_CREATED", 0);
        CLIENT_INSTANCE_CREATED = deviceConfigClientSubEvent;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent2 = new DeviceConfigClientSubEvent("CLIENT_INSTANCE_SHUT_DOWN", 1);
        CLIENT_INSTANCE_SHUT_DOWN = deviceConfigClientSubEvent2;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent3 = new DeviceConfigClientSubEvent("SUBSCRIBE_SUCCESS", 2);
        SUBSCRIBE_SUCCESS = deviceConfigClientSubEvent3;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent4 = new DeviceConfigClientSubEvent("SUBSCRIBE_FAILURE", 3);
        SUBSCRIBE_FAILURE = deviceConfigClientSubEvent4;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent5 = new DeviceConfigClientSubEvent("GET_VALUE_SUCCESS", 4);
        GET_VALUE_SUCCESS = deviceConfigClientSubEvent5;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent6 = new DeviceConfigClientSubEvent("GET_VALUE_FAILURE", 5);
        GET_VALUE_FAILURE = deviceConfigClientSubEvent6;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent7 = new DeviceConfigClientSubEvent("GET_DEFAULT_VALUE", 6);
        GET_DEFAULT_VALUE = deviceConfigClientSubEvent7;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent8 = new DeviceConfigClientSubEvent("NOT_SUBSCRIBED", 7);
        NOT_SUBSCRIBED = deviceConfigClientSubEvent8;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent9 = new DeviceConfigClientSubEvent("INVALID_INPUT_PARAM", 8);
        INVALID_INPUT_PARAM = deviceConfigClientSubEvent9;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent10 = new DeviceConfigClientSubEvent("UNKNOWN_PARAM", 9);
        UNKNOWN_PARAM = deviceConfigClientSubEvent10;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent11 = new DeviceConfigClientSubEvent("INCORRECT_TYPE_PARAM", 10);
        INCORRECT_TYPE_PARAM = deviceConfigClientSubEvent11;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent12 = new DeviceConfigClientSubEvent("INCORRECT_DEFAULT_VALUE", 11);
        INCORRECT_DEFAULT_VALUE = deviceConfigClientSubEvent12;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent13 = new DeviceConfigClientSubEvent("MISSING_DEFAULT_VALUES", 12);
        MISSING_DEFAULT_VALUES = deviceConfigClientSubEvent13;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent14 = new DeviceConfigClientSubEvent("INTERNAL_ERROR", 13);
        INTERNAL_ERROR = deviceConfigClientSubEvent14;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent15 = new DeviceConfigClientSubEvent("FAILURE_TO_WRITE_CACHE", 14);
        FAILURE_TO_WRITE_CACHE = deviceConfigClientSubEvent15;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent16 = new DeviceConfigClientSubEvent("SEND_EXPOSURE", 15);
        SEND_EXPOSURE = deviceConfigClientSubEvent16;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent17 = new DeviceConfigClientSubEvent("CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE", 16);
        CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE = deviceConfigClientSubEvent17;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent18 = new DeviceConfigClientSubEvent("FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG", 17);
        FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG = deviceConfigClientSubEvent18;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent19 = new DeviceConfigClientSubEvent("FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG", 18);
        FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG = deviceConfigClientSubEvent19;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent20 = new DeviceConfigClientSubEvent("CONFIG_PARAM_FROM_MOBILE_CONFIG_ACCESSOR", 19);
        CONFIG_PARAM_FROM_MOBILE_CONFIG_ACCESSOR = deviceConfigClientSubEvent20;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent21 = new DeviceConfigClientSubEvent("MOBILE_CONFIG_ACCESSOR_ERROR", 20);
        MOBILE_CONFIG_ACCESSOR_ERROR = deviceConfigClientSubEvent21;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent22 = new DeviceConfigClientSubEvent("ERROR_RE_INIT_MOBILE_CONFIG", 21);
        ERROR_RE_INIT_MOBILE_CONFIG = deviceConfigClientSubEvent22;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent23 = new DeviceConfigClientSubEvent("MOBILE_CONFIG_PARAMS_MAP_INFO", 22);
        MOBILE_CONFIG_PARAMS_MAP_INFO = deviceConfigClientSubEvent23;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent24 = new DeviceConfigClientSubEvent("INVALID_DEFAULTS_FILE_HEADER", 23);
        INVALID_DEFAULTS_FILE_HEADER = deviceConfigClientSubEvent24;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent25 = new DeviceConfigClientSubEvent("RECEIVE_CONFIGS_FROM_SERVICE", 24);
        RECEIVE_CONFIGS_FROM_SERVICE = deviceConfigClientSubEvent25;
        DeviceConfigClientSubEvent[] deviceConfigClientSubEventArr = new DeviceConfigClientSubEvent[25];
        deviceConfigClientSubEventArr[0] = deviceConfigClientSubEvent;
        deviceConfigClientSubEventArr[1] = deviceConfigClientSubEvent2;
        deviceConfigClientSubEventArr[2] = deviceConfigClientSubEvent3;
        deviceConfigClientSubEventArr[3] = deviceConfigClientSubEvent4;
        deviceConfigClientSubEventArr[4] = deviceConfigClientSubEvent5;
        deviceConfigClientSubEventArr[5] = deviceConfigClientSubEvent6;
        deviceConfigClientSubEventArr[6] = deviceConfigClientSubEvent7;
        deviceConfigClientSubEventArr[7] = deviceConfigClientSubEvent8;
        deviceConfigClientSubEventArr[8] = deviceConfigClientSubEvent9;
        deviceConfigClientSubEventArr[9] = deviceConfigClientSubEvent10;
        deviceConfigClientSubEventArr[10] = deviceConfigClientSubEvent11;
        deviceConfigClientSubEventArr[11] = deviceConfigClientSubEvent12;
        deviceConfigClientSubEventArr[12] = deviceConfigClientSubEvent13;
        AnonymousClass000.A0u(deviceConfigClientSubEvent14, deviceConfigClientSubEvent15, deviceConfigClientSubEvent16, deviceConfigClientSubEvent17, deviceConfigClientSubEventArr);
        AnonymousClass000.A0v(deviceConfigClientSubEvent18, deviceConfigClientSubEvent19, deviceConfigClientSubEvent20, deviceConfigClientSubEvent21, deviceConfigClientSubEventArr);
        C04780kz.A1V(deviceConfigClientSubEventArr, deviceConfigClientSubEvent22, deviceConfigClientSubEvent23);
        deviceConfigClientSubEventArr[23] = deviceConfigClientSubEvent24;
        deviceConfigClientSubEventArr[24] = deviceConfigClientSubEvent25;
        $VALUES = deviceConfigClientSubEventArr;
    }

    public static DeviceConfigClientSubEvent valueOf(String str) {
        return (DeviceConfigClientSubEvent) Enum.valueOf(DeviceConfigClientSubEvent.class, str);
    }

    public static DeviceConfigClientSubEvent[] values() {
        return (DeviceConfigClientSubEvent[]) $VALUES.clone();
    }

    public DeviceConfigClientSubEvent(String str, int i) {
    }
}
