package oculus.internal.license;

import com.oculus.license.FilterConfig;
import com.oculus.license.License;
import com.oculus.license.PackageFilter;
import com.oculus.license.Rule;
import com.oculus.license.Signer;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Iterator;
import java.util.List;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public class Validator {
    private static final Pattern WILDCARD = Pattern.compile("^\\*$");

    public static void validate(License license) throws IllegalArgumentException {
        List list;
        List list2;
        if (license == null || license.id == 0 || license.issuer == null || license.issued == 0 || license.requester == null || (list = license.packageFilters) == null || list.size() == 0 || license.category == null || (list2 = license.rules) == null || list2.size() == 0) {
            throw new IllegalArgumentException("Missing required fields");
        }
        Iterator it = license.packageFilters.iterator();
        while (it.hasNext()) {
            validate((PackageFilter) it.next());
        }
        Iterator it2 = license.rules.iterator();
        while (it2.hasNext()) {
            validate((Rule) it2.next());
        }
    }

    private static void validate(PackageFilter packageFilter) {
        List list;
        String str = packageFilter.identifierPattern;
        if (!(str != null ? WILDCARD.matcher(str).find() : false) && ((list = packageFilter.signers) == null || list.size() == 0)) {
            throw new IllegalArgumentException("No signers were specified");
        }
        List list2 = packageFilter.signers;
        if (list2 != null) {
            Iterator it = list2.iterator();
            while (it.hasNext()) {
                validate((Signer) it.next());
            }
        }
    }

    private static void validate(Signer signer) {
        if (signer.certificate == null) {
            throw new IllegalArgumentException("No certificate specified for signer");
        }
        List list = signer.digests;
        if (list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                validate((Signer.Digest) it.next());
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
            if (digest.digest.length == digestLength) {
            } else {
                throw new IllegalArgumentException(String.format("%s digest is not of correct length. expected: %d, actual: %d", digest.algorithm, Integer.valueOf(digestLength), Integer.valueOf(digest.digest.length)));
            }
        } catch (NoSuchAlgorithmException unused) {
            throw new IllegalArgumentException(String.format("No implementation for digest algorithm %s", digest.algorithm));
        }
    }

    private static void validate(Rule rule) {
        List list;
        List list2;
        if (rule.disposition == null || (list = rule.capabilities) == null || list.size() == 0 || (list2 = rule.conditions) == null || list2.size() == 0) {
            throw new IllegalArgumentException("Rule missing required fields");
        }
        Iterator it = rule.conditions.iterator();
        while (it.hasNext()) {
            validate((FilterConfig) it.next());
        }
    }

    private static void validate(FilterConfig filterConfig) {
        if (filterConfig.filterClass == null || filterConfig.configuration == null) {
            throw new IllegalArgumentException("Condition filter missing required fields");
        }
    }
}
