package oculus.internal.license.parsing;

/* loaded from: classes.dex */
public abstract class LicenseParsingException extends Exception {
    public LicenseParsingException(Throwable th) {
        super(th);
    }

    public LicenseParsingException(String str) {
        super(str);
    }

    public static class IllegalOperation extends LicenseParsingException {
        public IllegalOperation(Throwable th) {
            super(th);
        }
    }

    public static class IllegalParseState extends LicenseParsingException {
        public IllegalParseState(Throwable th) {
            super(th);
        }

        public IllegalParseState(String str) {
            super(str);
        }
    }

    public static class IllegalInput extends LicenseParsingException {
        public IllegalInput(Throwable th) {
            super(th);
        }

        public IllegalInput(String str) {
            super(str);
        }
    }

    public static class InvalidLicense extends LicenseParsingException {
        public final long licenseId;

        public InvalidLicense(long j, Throwable th) {
            super(th);
            this.licenseId = j;
        }

        public InvalidLicense(long j, String str) {
            super(str);
            this.licenseId = j;
        }
    }
}
