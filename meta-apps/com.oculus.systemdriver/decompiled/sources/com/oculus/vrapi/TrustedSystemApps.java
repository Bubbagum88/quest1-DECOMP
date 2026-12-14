package com.oculus.vrapi;

import com.facebook.common.build.BuildConstants;
import com.facebook.secure.trustedapp.signatures.AllFamilyPackageNames;

/* compiled from: VrTrustedSystemApps.java */
/* loaded from: classes.dex */
class TrustedSystemApps {
    public static final String[] SystemApps = {AllFamilyPackageNames.OCULUS_HORIZON, AllFamilyPackageNames.OCULUS_SHELL, AllFamilyPackageNames.OCULUS_SHELLENV, AllFamilyPackageNames.OCULUS_SYSTEMUX, AllFamilyPackageNames.OCULUS_SYSTEM_UTILITIES, AllFamilyPackageNames.OCULUS_HOME_SHELL, "com.oculus.ovrmonitormetricsservice", AllFamilyPackageNames.OCULUS_ASSISTANT, "com.oculus.metacam", "com.oculus.finalvr", "com.oculus.MontereySetup", "com.oculus.guardian", "com.oculus.mrservice"};
    public static final SignatureInfo[] SystemAppSignatures = {new SignatureInfo(AllFamilyPackageNames.OCULUS_HORIZON, BuildConstants.BUILD_SIGNATURE_DEBUG, "-sYXRdwJA3hvue3mKpYrOZ9zSPC7b4mbgzJmdZEDO5w", "Sr9mhPKOEwo6NysnYn803dZ3UiY", "ZSEpCPBvG4p97Oj7FYJ_pqcOLvWpiwfdZ4BcNkPF08M"), new SignatureInfo(AllFamilyPackageNames.OCULUS_SHELL, BuildConstants.BUILD_SIGNATURE_DEBUG, "-sYXRdwJA3hvue3mKpYrOZ9zSPC7b4mbgzJmdZEDO5w", "MxZgtt071YLz39PLrkVGckZooCE", "3C-DTjwZQjeLFPB2yCzRq1nqZWa_9HMLIEfpjvyfna8"), new SignatureInfo(AllFamilyPackageNames.OCULUS_SHELLENV, BuildConstants.BUILD_SIGNATURE_DEBUG, "-sYXRdwJA3hvue3mKpYrOZ9zSPC7b4mbgzJmdZEDO5w", "MxZgtt071YLz39PLrkVGckZooCE", "3C-DTjwZQjeLFPB2yCzRq1nqZWa_9HMLIEfpjvyfna8"), new SignatureInfo(AllFamilyPackageNames.OCULUS_SYSTEMUX, BuildConstants.BUILD_SIGNATURE_DEBUG, "-sYXRdwJA3hvue3mKpYrOZ9zSPC7b4mbgzJmdZEDO5w", "mKGAnzw-eRcOXfgTW1AOz6Od8b4", "AS-BZcGR7-j7DW1GBqpKusFNd9HZfVNAhgyfgQRaoVc"), new SignatureInfo(AllFamilyPackageNames.OCULUS_SYSTEM_UTILITIES, BuildConstants.BUILD_SIGNATURE_DEBUG, "-sYXRdwJA3hvue3mKpYrOZ9zSPC7b4mbgzJmdZEDO5w", "MxZgtt071YLz39PLrkVGckZooCE", "3C-DTjwZQjeLFPB2yCzRq1nqZWa_9HMLIEfpjvyfna8"), new SignatureInfo(AllFamilyPackageNames.OCULUS_HOME_SHELL, BuildConstants.BUILD_SIGNATURE_DEBUG, "-sYXRdwJA3hvue3mKpYrOZ9zSPC7b4mbgzJmdZEDO5w", "MxZgtt071YLz39PLrkVGckZooCE", "3C-DTjwZQjeLFPB2yCzRq1nqZWa_9HMLIEfpjvyfna8"), new SignatureInfo("com.oculus.ovrmonitormetricsservice", BuildConstants.BUILD_SIGNATURE_DEBUG, "-sYXRdwJA3hvue3mKpYrOZ9zSPC7b4mbgzJmdZEDO5w", "WVCNemkgnZBWaGouh-tq4VQRepg", "rbPBrH2K54ycBnaWuvI8pTxd7CIb-amyVDLrqB97NBo"), new SignatureInfo(AllFamilyPackageNames.OCULUS_ASSISTANT, BuildConstants.BUILD_SIGNATURE_DEBUG, "-sYXRdwJA3hvue3mKpYrOZ9zSPC7b4mbgzJmdZEDO5w", "eBLxbTAHR6nuEIur96W48dDc7Io", "rO1i0-x-Hhu8_RdBiQjfrXe1WnMMVVkuOoFfs8ri2eE"), new SignatureInfo("com.oculus.metacam", BuildConstants.BUILD_SIGNATURE_DEBUG, "-sYXRdwJA3hvue3mKpYrOZ9zSPC7b4mbgzJmdZEDO5w", "mKGAnzw-eRcOXfgTW1AOz6Od8b4", "AS-BZcGR7-j7DW1GBqpKusFNd9HZfVNAhgyfgQRaoVc"), new SignatureInfo("com.oculus.finalvr", "Pdb3wIerPXOChqiWPYKcRjgLoLs", "zmdKygpfFNMiGaw_-l3lw4WaMewI2LBtbtqxO7koCVs", null, null), new SignatureInfo("com.oculus.MontereySetup", null, null, "e2pfeXHQljaJIB4AMx4hR9X99sg", "xIe1BPXgTmvXinjiZBsKeL3S-lNvjdRHHtkTJHl2t5E"), new SignatureInfo("com.oculus.guardian", BuildConstants.BUILD_SIGNATURE_DEBUG, "-sYXRdwJA3hvue3mKpYrOZ9zSPC7b4mbgzJmdZEDO5w", "MxZgtt071YLz39PLrkVGckZooCE", "3C-DTjwZQjeLFPB2yCzRq1nqZWa_9HMLIEfpjvyfna8")};

    TrustedSystemApps() {
    }

    /* compiled from: VrTrustedSystemApps.java */
    static class SignatureInfo {
        String debugSha1;
        String debugSha256;
        String packageName;
        String releaseSha1;
        String releaseSha256;

        SignatureInfo(String packageName, String debugSha1, String debugSha256, String releaseSha1, String releaseSha256) {
            this.packageName = packageName;
            this.debugSha1 = debugSha1;
            this.debugSha256 = debugSha256;
            this.releaseSha1 = releaseSha1;
            this.releaseSha256 = releaseSha256;
        }
    }
}
