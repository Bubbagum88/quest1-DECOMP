package oculus.internal.license;

import com.oculus.license.FilterConfig;
import com.oculus.license.License;
import com.oculus.license.PackageFilter;
import com.oculus.license.Rule;
import com.oculus.license.Signer;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Iterator;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public class Validator {
    private static final Pattern WILDCARD = Pattern.compile("^\\*$");

    private Validator() {
    }

    public static void validate(License license) throws IllegalArgumentException {
        if (license == null || license.id == 0 || license.issuer == null || license.issued == 0 || license.requester == null || license.packageFilters == null || license.packageFilters.size() == 0 || license.category == null || license.rules == null || license.rules.size() == 0) {
            throw new IllegalArgumentException("Missing required fields");
        }
        Iterator<PackageFilter> it = license.packageFilters.iterator();
        while (it.hasNext()) {
            validate(it.next());
        }
        Iterator<Rule> it2 = license.rules.iterator();
        while (it2.hasNext()) {
            validate(it2.next());
        }
    }

    private static void validate(PackageFilter packageFilter) {
        boolean z;
        if (packageFilter.identifierPattern == null) {
            z = false;
        } else {
            z = WILDCARD.matcher(packageFilter.identifierPattern).find();
        }
        if (!z && (packageFilter.signers == null || packageFilter.signers.size() == 0)) {
            throw new IllegalArgumentException("No signers were specified");
        }
        if (packageFilter.signers != null) {
            Iterator<Signer> it = packageFilter.signers.iterator();
            while (it.hasNext()) {
                validate(it.next());
            }
        }
    }

    private static void validate(Signer signer) {
        if (signer.certificate == null) {
            throw new IllegalArgumentException("No certificate specified for signer");
        }
        if (signer.digests != null) {
            Iterator<Signer.Digest> it = signer.digests.iterator();
            while (it.hasNext()) {
                validate(it.next());
            }
        }
    }

    private static void validate(Signer.Digest digest) {
        char c;
        String str = digest.algorithm;
        int hashCode = str.hashCode();
        if (hashCode != -1523887726) {
            if (hashCode == -1523884971 && str.equals("SHA-512")) {
                c = 1;
            }
            c = 65535;
        } else {
            if (str.equals("SHA-256")) {
                c = 0;
            }
            c = 65535;
        }
        if (c != 0 && c != 1) {
            throw new IllegalArgumentException("Unrecognized/unsupported digest algorithm name");
        }
        try {
            int digestLength = MessageDigest.getInstance(digest.algorithm).getDigestLength();
            if (digest.digest.length != digestLength) {
                throw new IllegalArgumentException(String.format("%s digest is not of correct length. expected: %d, actual: %d", digest.algorithm, Integer.valueOf(digestLength), Integer.valueOf(digest.digest.length)));
            }
        } catch (NoSuchAlgorithmException e) {
            throw new IllegalArgumentException(String.format("No implementation for digest algorithm %s", digest.algorithm));
        }
    }

    private static void validate(Rule rule) {
        if (rule.disposition == null || rule.capabilities == null || rule.capabilities.size() == 0 || rule.conditions == null || rule.conditions.size() == 0) {
            throw new IllegalArgumentException("Rule missing required fields");
        }
        Iterator<FilterConfig> it = rule.conditions.iterator();
        while (it.hasNext()) {
            validate(it.next());
        }
    }

    private static void validate(FilterConfig filterConfig) {
        if (filterConfig.filterClass == null || filterConfig.configuration == null) {
            throw new IllegalArgumentException("Condition filter missing required fields");
        }
    }
}
