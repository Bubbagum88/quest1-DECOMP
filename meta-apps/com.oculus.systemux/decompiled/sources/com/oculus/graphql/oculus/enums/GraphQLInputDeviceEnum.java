package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLInputDeviceEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    GAMEPAD,
    KEYBOARD_MOUSE,
    HYDRA,
    TOUCHPAD,
    OCULUS_REMOTE,
    OCULUS_TOUCH,
    FLIGHT_STICK,
    RACING_WHEEL,
    OTHER,
    GEAR_VR_CONTROLLER,
    GAMEPAD_VIA_TOUCH,
    HAND_TRACKING,
    TRACKED_KEYBOARD;

    public static GraphQLInputDeviceEnum fromString(String str) {
        return (GraphQLInputDeviceEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
