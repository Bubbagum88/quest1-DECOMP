package com.facebook.secure.multiverse;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.context.SecureContextHelper;
import com.facebook.secure.intent.FamilyIntentScope;
import com.facebook.secure.intent.LaunchEnforcement;
import com.facebook.secure.logger.LocalReporter;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.TrustedApp;
import com.facebook.secure.trustedapp.TrustedAppHelper;
import com.facebook.secure.trustedapp.TrustedCaller;
import com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;
import java.util.HashSet;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum Multiverse {
    ANY_APP_SIGNED_WITH_FB_INHOUSE_KEY { // from class: com.facebook.secure.multiverse.Multiverse.1
        @Override // com.facebook.secure.multiverse.Multiverse
        TrustedApp getFamilyTrustedApp() {
            return TrustedAppHelper.createTrustedApp(AllFamilyTrustedSignatures.FB_INHOUSE);
        }
    },
    ANY_APP_SIGNED_WITH_FB_APP_KEY { // from class: com.facebook.secure.multiverse.Multiverse.2
        @Override // com.facebook.secure.multiverse.Multiverse
        TrustedApp getFamilyTrustedApp() {
            return TrustedAppHelper.createTrustedApp(AllFamilyTrustedSignatures.FB_PROD);
        }
    },
    ANY_APP_SIGNED_WITH_FB_FAMILY_KEY { // from class: com.facebook.secure.multiverse.Multiverse.3
        @Override // com.facebook.secure.multiverse.Multiverse
        TrustedApp getFamilyTrustedApp() {
            return TrustedAppHelper.createTrustedApp(AllFamilyTrustedSignatures.FB_FAMILY_PROD);
        }
    },
    ANY_APP_SIGNED_WITH_FB_INHOUSE_OR_APP_OR_FAMILY_KEY { // from class: com.facebook.secure.multiverse.Multiverse.4
        @Override // com.facebook.secure.multiverse.Multiverse
        TrustedApp getFamilyTrustedApp() {
            return TrustedAppHelper.createTrustedApp(AllFamilyTrustedSignatures.ALL_FB);
        }
    },
    ANY_APP_SIGNED_WITH_INSTAGRAM_KEY { // from class: com.facebook.secure.multiverse.Multiverse.5
        @Override // com.facebook.secure.multiverse.Multiverse
        protected TrustedApp getFamilyTrustedApp() {
            return TrustedAppHelper.createTrustedApp(AllFamilyTrustedSignatures.INSTAGRAM_PROD);
        }
    },
    ANY_APP_SIGNED_WITH_OCULUS_PLATFORM_APPS_KEY { // from class: com.facebook.secure.multiverse.Multiverse.6
        @Override // com.facebook.secure.multiverse.Multiverse
        protected TrustedApp getFamilyTrustedApp() {
            return TrustedAppHelper.createTrustedApp(AllFamilyTrustedSignatures.OCULUS_PLATFORM_PROD);
        }
    },
    ANY_APP_SIGNED_WITH_OCULUS_STANDALONE_DEVICE_SYSTEM_KEY { // from class: com.facebook.secure.multiverse.Multiverse.7
        @Override // com.facebook.secure.multiverse.Multiverse
        protected TrustedApp getFamilyTrustedApp() {
            return TrustedAppHelper.createTrustedApp(AllFamilyTrustedSignatures.OCULUS_SYSTEM_PLATFORM_PROD);
        }
    },
    ANY_APP_SIGNED_WITH_WHATSAPP_KEY { // from class: com.facebook.secure.multiverse.Multiverse.8
        @Override // com.facebook.secure.multiverse.Multiverse
        protected TrustedApp getFamilyTrustedApp() {
            return TrustedAppHelper.createTrustedApp(AllFamilyTrustedSignatures.WHATSAPP_PROD);
        }
    },
    ANY_APP_SIGNED_WITH_OXYGEN_PRELOADS_KEY { // from class: com.facebook.secure.multiverse.Multiverse.9
        @Override // com.facebook.secure.multiverse.Multiverse
        protected TrustedApp getFamilyTrustedApp() {
            return TrustedAppHelper.createTrustedApp(AllFamilyTrustedSignatures.OXYGEN_PROD);
        }
    },
    ANY_APP_SIGNED_WITH_PORTAL_PLATFORM_KEY { // from class: com.facebook.secure.multiverse.Multiverse.10
        @Override // com.facebook.secure.multiverse.Multiverse
        protected TrustedApp getFamilyTrustedApp() {
            return TrustedAppHelper.createTrustedApp(AllFamilyTrustedSignatures.PORTAL_PLATFORM_PROD);
        }
    },
    ANY_APP_SIGNED_WITH_ANY_PORTAL_KEY { // from class: com.facebook.secure.multiverse.Multiverse.11
        @Override // com.facebook.secure.multiverse.Multiverse
        protected TrustedApp getFamilyTrustedApp() {
            return TrustedAppHelper.createTrustedApp(AllFamilyTrustedSignatures.PORTAL_PROD);
        }
    },
    ANY_APP_SIGNED_WITH_PORTAL_INHOUSE_KEY { // from class: com.facebook.secure.multiverse.Multiverse.12
        @Override // com.facebook.secure.multiverse.Multiverse
        protected TrustedApp getFamilyTrustedApp() {
            return TrustedAppHelper.createTrustedApp(AllFamilyTrustedSignatures.PORTAL_INHOUSE_PROD);
        }
    },
    ANY_APP_SIGNED_WITH_ANY_MILAN_KEY { // from class: com.facebook.secure.multiverse.Multiverse.13
        @Override // com.facebook.secure.multiverse.Multiverse
        protected TrustedApp getFamilyTrustedApp() {
            return TrustedAppHelper.createTrustedApp(AllFamilyTrustedSignatures.MILAN_PROD);
        }

        @Override // com.facebook.secure.multiverse.Multiverse
        TrustedApp getNonThirdPartyApps() {
            return TrustedAppHelper.createTrustedApp(new HashSet<AppSignatureHash>() { // from class: com.facebook.secure.multiverse.Multiverse.13.1
                {
                    addAll(AllFamilyTrustedSignatures.ALL_FAMILY_PROD);
                    addAll(AllFamilyTrustedSignatures.MILAN_PROD);
                }
            });
        }
    },
    ANY_APP_SIGNED_WITH_ANY_FB_TRUSTED_KEY;

    TrustedApp getFamilyTrustedApp() {
        return TrustedAppHelper.createAllFBFamilyTrustedApp();
    }

    TrustedApp getNonThirdPartyApps() {
        return TrustedAppHelper.createAllFBFamilyTrustedApp();
    }

    public SecureContextHelper getSecureContextHelper() {
        return getSecureContextHelper(LaunchEnforcement.EnforceMode.ENFORCE_EVERYWHERE, new LocalReporter(), LoggingConfiguration.LoggingLevel.ALL);
    }

    public synchronized SecureContextHelper getSecureContextHelper(final LaunchEnforcement.EnforceMode enforceMode, final Reporter reporter, final LoggingConfiguration.LoggingLevel loggingLevel) {
        return new SecureContextHelper() { // from class: com.facebook.secure.multiverse.Multiverse.14
            {
                setEnforceMode(enforceMode);
                setReporter(reporter);
                setLoggingLevel(loggingLevel);
            }

            @Override // com.facebook.secure.context.SecureContextHelper
            protected synchronized FamilyIntentScope getFamilyIntentScopeOtherAppFirst() {
                return new FamilyIntentScope(sDelegatingEnforcement, sDelegatingReporter, sDelegatingLoggingLevel, false, Multiverse.this.getFamilyTrustedApp());
            }
        };
    }

    public TrustedCaller.TrustedCallerBuilder getTrustedCallerBuilder() {
        return TrustedCaller.builder().setTrustedApp(getFamilyTrustedApp());
    }
}
