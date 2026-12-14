package com.oculus.companion.server.pairing;

/* loaded from: classes.dex */
public class PairingServerDetails {
    private int connectionPort;
    private String ip;
    private String pairingCode;
    private int pairingPort;

    public PairingServerDetails(String str, int i, String str2, int i2) {
        this.ip = str;
        this.pairingPort = i;
        this.pairingCode = str2;
        this.connectionPort = i2;
    }

    public PairingServerDetails() {
        this.ip = "";
        this.pairingPort = 0;
        this.pairingCode = "";
        this.connectionPort = 0;
    }

    public String getIp() {
        return this.ip;
    }

    public int getPairingPort() {
        return this.pairingPort;
    }

    public String getPairingCode() {
        return this.pairingCode;
    }

    public int getConnectionPort() {
        return this.connectionPort;
    }
}
