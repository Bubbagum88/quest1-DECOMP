package com.oculus.panelapp.messenger;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.user.AccountType;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CommunicatorTabletPanelAppState {
    public boolean mIsCommunicatorAuthenticated;
    public boolean mIsForeground = true;
    public boolean mIsNetworkBlocked = true;
    public boolean mIsNetworkAvailable = false;
    public boolean mIsDeviceMounted = false;
    public boolean mIsCommunicatorVrApiNetworkingStarted = false;
    public boolean mIsAccountCenterOpened = false;

    @VisibleForTesting
    public boolean mIsContactsKeyChangeAlertsOn = false;
    public boolean mIsFBLinked = false;
    public AccountType mAccountType = AccountType.UNKNOWN;

    public AccountType getAccountType() {
        return this.mAccountType;
    }

    public boolean isAccountCenterOpened() {
        return this.mIsAccountCenterOpened;
    }

    public boolean isCommunicatorAuthenticated() {
        return this.mIsCommunicatorAuthenticated;
    }

    public boolean isCommunicatorVrApiNetworkingStarted() {
        return this.mIsCommunicatorVrApiNetworkingStarted;
    }

    public boolean isContactsKeyChangeAlertsOn() {
        return this.mIsContactsKeyChangeAlertsOn;
    }

    public boolean isDeviceMounted() {
        return this.mIsDeviceMounted;
    }

    public boolean isDeviceReady() {
        return this.mIsForeground && !this.mIsNetworkBlocked && this.mIsNetworkAvailable && this.mIsDeviceMounted;
    }

    public boolean isFBLinked() {
        return this.mIsFBLinked;
    }

    public boolean isForeground() {
        return this.mIsForeground;
    }

    public boolean isNetworkAvailable() {
        return this.mIsNetworkAvailable;
    }

    public boolean isNetworkBlocked() {
        return this.mIsNetworkBlocked;
    }

    public void setAccountCenterOpened(boolean z) {
        this.mIsAccountCenterOpened = z;
    }

    public void setAccountType(AccountType accountType) {
        this.mAccountType = accountType;
    }

    public void setCommunicatorAuthenticated(boolean z) {
        this.mIsCommunicatorAuthenticated = z;
    }

    public void setCommunicatorVrApiNetworkingStarted(boolean z) {
        this.mIsCommunicatorVrApiNetworkingStarted = z;
    }

    public void setContactsKeyChangeAlertsOn(boolean z) {
        this.mIsContactsKeyChangeAlertsOn = z;
    }

    public void setDeviceMounted(boolean z) {
        this.mIsDeviceMounted = z;
    }

    public void setFBLinked(boolean z) {
        this.mIsFBLinked = z;
    }

    public void setForeground(boolean z) {
        this.mIsForeground = z;
    }

    public void setNetworkAvailable(boolean z) {
        this.mIsNetworkAvailable = z;
    }

    public void setNetworkBlocked(boolean z) {
        this.mIsNetworkBlocked = z;
    }

    public String dumpState() {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put("isForeground", this.mIsForeground);
            A11.put("isNetworkBlocked", this.mIsNetworkBlocked);
            A11.put("isNetworkAvailable", this.mIsNetworkAvailable);
            A11.put("isDeviceMounted", this.mIsDeviceMounted);
            A11.put("isCommunicatorAuthenticated", this.mIsCommunicatorAuthenticated);
            A11.put("isFBLinked", this.mIsFBLinked);
            A11.put("accountType", this.mAccountType);
            A11.put("isCommunicatorVrApiNetworkingStarted", this.mIsCommunicatorVrApiNetworkingStarted);
            A11.put("isAccountCenterOpened", this.mIsAccountCenterOpened);
            A11.put("isContactsKeyChangeAlertsOn", this.mIsContactsKeyChangeAlertsOn);
            return A11.toString(2);
        } catch (JSONException e) {
            return String.valueOf(e.getMessage());
        }
    }
}
