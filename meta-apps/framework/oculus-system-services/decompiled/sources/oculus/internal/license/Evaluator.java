package oculus.internal.license;

import android.os.PatternMatcher;
import com.oculus.license.EvaluationResult;
import com.oculus.license.FilterConfig;
import com.oculus.license.License;
import com.oculus.license.PackageFilter;
import com.oculus.license.Rule;
import com.oculus.license.Signer;
import com.oculus.license.UserAction;
import com.oculus.os.PackageMetadata;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;
import java.util.Collection;
import java.util.HashSet;
import java.util.List;
import java.util.Objects;
import java.util.Set;
import java.util.function.BinaryOperator;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import java.util.stream.Stream;
import oculus.internal.functional.Pair;
import oculus.internal.functional.Try;
import oculus.internal.license.Evaluator;
import oculus.internal.license.filter.Condition;
import oculus.internal.license.filter.ConditionFactory;
import oculus.internal.license.filter.UnrecognizedConditionException;

/* loaded from: classes.dex */
public final class Evaluator {
    public static final int LICENSE_EVALUATION_IGNORE_EXPIRY = 1;
    private final MessageDigest certificateFingerprinter;

    enum EvaluatedRuleDisposition {
        GrantCapabilities,
        DenyCapabilities,
        SkipRule
    }

    enum RuleJudgement {
        GrantAction,
        DenyAction,
        NoDecision
    }

    public Evaluator() {
        try {
            this.certificateFingerprinter = MessageDigest.getInstance("SHA-256");
        } catch (NoSuchAlgorithmException e) {
            throw new RuntimeException("unable to initialize evaluator", e);
        }
    }

    private static EvaluatedRuleDisposition computeRuleDisposition(Rule.Disposition disposition, boolean z) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$license$Rule$Disposition[disposition.ordinal()];
        if (i == 1) {
            if (z) {
                return EvaluatedRuleDisposition.GrantCapabilities;
            }
            return EvaluatedRuleDisposition.SkipRule;
        }
        if (i == 2) {
            if (z) {
                return EvaluatedRuleDisposition.DenyCapabilities;
            }
            return EvaluatedRuleDisposition.SkipRule;
        }
        if (i == 3) {
            if (z) {
                return EvaluatedRuleDisposition.GrantCapabilities;
            }
            return EvaluatedRuleDisposition.DenyCapabilities;
        }
        throw new IllegalArgumentException("Unrecognized rule disposition");
    }

    private static RuleJudgement computeRuleJudgement(EvaluatedRuleDisposition evaluatedRuleDisposition, List<String> list, UserAction userAction) {
        if (evaluatedRuleDisposition == EvaluatedRuleDisposition.SkipRule) {
            return RuleJudgement.NoDecision;
        }
        Stream stream = (Stream) list.stream().parallel();
        final String value = userAction.getValue();
        Objects.requireNonNull(value);
        if (!stream.anyMatch(new Predicate() { // from class: oculus.internal.license.-$$Lambda$8c-3iNYrshFV_gM0oAqYDaGX1FA
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return value.equalsIgnoreCase((String) obj);
            }
        })) {
            return RuleJudgement.NoDecision;
        }
        if (evaluatedRuleDisposition == EvaluatedRuleDisposition.GrantCapabilities) {
            return RuleJudgement.GrantAction;
        }
        return RuleJudgement.DenyAction;
    }

    private static boolean allConditionsMatchContext(Condition[] conditionArr, final EvaluationContext evaluationContext) {
        return conditionArr.length > 0 && ((Stream) Arrays.stream(conditionArr).parallel()).allMatch(new Predicate() { // from class: oculus.internal.license.-$$Lambda$Evaluator$ESrZhz1elVdoKfrXcQB-04y3VCM
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean test;
                test = ((Condition) obj).test(EvaluationContext.this);
                return test;
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static RuleJudgement evaluateRuleConditions(EvaluationContext evaluationContext, Pair<Rule, Condition[]> pair, UserAction userAction) {
        Rule left = pair.left();
        return computeRuleJudgement(computeRuleDisposition(left.disposition, allConditionsMatchContext(pair.right(), evaluationContext)), left.capabilities, userAction);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static RuleJudgement reduceJudgements(RuleJudgement ruleJudgement, RuleJudgement ruleJudgement2) {
        if (ruleJudgement == RuleJudgement.NoDecision) {
            return ruleJudgement2;
        }
        if (ruleJudgement2 == RuleJudgement.NoDecision) {
            return ruleJudgement;
        }
        if (ruleJudgement == RuleJudgement.DenyAction || ruleJudgement2 == RuleJudgement.DenyAction) {
            return RuleJudgement.DenyAction;
        }
        return RuleJudgement.GrantAction;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static boolean signerMatches(final Pair<Signer, byte[]> pair, PackageMetadata packageMetadata) {
        List list = (List) Arrays.stream(packageMetadata.signatures).filter(new Predicate() { // from class: oculus.internal.license.-$$Lambda$Evaluator$ZgW3wnMHUb80S1uTU0ZQb3RpAMw
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean equals;
                equals = Arrays.equals(((PackageMetadata.Signature) obj).fingerprint, (byte[]) Pair.this.right);
                return equals;
            }
        }).collect(Collectors.toList());
        if (pair.left.digests.size() == 0) {
            return list.size() != 0;
        }
        return ((Set) list.stream().map(new Function() { // from class: oculus.internal.license.-$$Lambda$Evaluator$0347ooCOX3iomDnRkO3e0VWzts8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Evaluator.lambda$signerMatches$2((PackageMetadata.Signature) obj);
            }
        }).collect(Collectors.toSet())).containsAll(pair.left.digests);
    }

    static /* synthetic */ Signer.Digest lambda$signerMatches$2(PackageMetadata.Signature signature) {
        return new Signer.Digest(PackageMetadata.Signature.Algorithm.extractDigestName(signature.algorithmName), signature.digest);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: packageFilterMatches, reason: merged with bridge method [inline-methods] */
    public boolean lambda$packageFiltersMatch$7$Evaluator(PackageFilter packageFilter, final PackageMetadata packageMetadata) {
        if (packageFilter.identifierPattern != null && !new PatternMatcher(packageFilter.identifierPattern, 2).match(packageMetadata.packageIdentifier)) {
            return false;
        }
        if (packageFilter.signers.size() == 0) {
            return true;
        }
        HashSet hashSet = (HashSet) packageFilter.signers.stream().map(new Function() { // from class: oculus.internal.license.-$$Lambda$Evaluator$qcWPfsohKDdXeWrvAM-BZmdtaJg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Evaluator.this.lambda$packageFilterMatches$4$Evaluator((Signer) obj);
            }
        }).map(new Function() { // from class: oculus.internal.license.-$$Lambda$Evaluator$o6N5SB-FVKLurhwZGg5pyziJ63I
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Evaluator.lambda$packageFilterMatches$5((Try) obj);
            }
        }).filter(new Predicate() { // from class: oculus.internal.license.-$$Lambda$fd4H8A6xA0KSkp8NqmJbEBR8tWM
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return Objects.nonNull((Pair) obj);
            }
        }).collect(Collectors.toCollection(new Supplier() { // from class: oculus.internal.license.-$$Lambda$1IrdwagwK5Z4XLGsWWC25XLtr5Q
            @Override // java.util.function.Supplier
            public final Object get() {
                return new HashSet();
            }
        }));
        if (hashSet.size() != packageFilter.signers.size()) {
            throw new RuntimeException("Failed to compute certificate fingerprints");
        }
        return hashSet.stream().anyMatch(new Predicate() { // from class: oculus.internal.license.-$$Lambda$Evaluator$aeJ6fiT9WdDWmqkRWX5uiJGDuD8
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean signerMatches;
                signerMatches = Evaluator.signerMatches((Pair) obj, PackageMetadata.this);
                return signerMatches;
            }
        });
    }

    public /* synthetic */ Try lambda$packageFilterMatches$4$Evaluator(final Signer signer) {
        return Try.Try(new Try.F0() { // from class: oculus.internal.license.-$$Lambda$Evaluator$6Xdq8T4pQTHZ4FdSbaiPCOapxHM
            @Override // oculus.internal.functional.Try.F0
            public final Object get() {
                return Evaluator.this.lambda$packageFilterMatches$3$Evaluator(signer);
            }
        });
    }

    public /* synthetic */ Pair lambda$packageFilterMatches$3$Evaluator(Signer signer) throws Exception {
        return new Pair(signer, ((MessageDigest) this.certificateFingerprinter.clone()).digest(signer.certificate.getEncoded()));
    }

    static /* synthetic */ Pair lambda$packageFilterMatches$5(Try r1) {
        return (Pair) r1.orElse(null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: packageFiltersMatch, reason: merged with bridge method [inline-methods] */
    public boolean lambda$evaluate$9$Evaluator(License license, EvaluationContext evaluationContext) {
        final PackageMetadata packageMetadata = evaluationContext.packageMetadata;
        return license.packageFilters.stream().anyMatch(new Predicate() { // from class: oculus.internal.license.-$$Lambda$Evaluator$lUVbGmWIcJeKXbGznlha-IYBb9k
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return Evaluator.this.lambda$packageFiltersMatch$7$Evaluator(packageMetadata, (PackageFilter) obj);
            }
        });
    }

    public EvaluationResult evaluate(EvaluationContext evaluationContext, License license, UserAction userAction) throws LicenseEvaluationException {
        return evaluate(evaluationContext, license, userAction, 0);
    }

    public EvaluationResult evaluate(EvaluationContext evaluationContext, License license, UserAction userAction, int i) throws LicenseEvaluationException {
        return evaluate(evaluationContext, Arrays.asList(license), userAction, i);
    }

    public EvaluationResult evaluate(EvaluationContext evaluationContext, Collection<License> collection, UserAction userAction) throws LicenseEvaluationException {
        return evaluate(evaluationContext, collection, userAction, 0);
    }

    public EvaluationResult evaluate(final EvaluationContext evaluationContext, Collection<License> collection, UserAction userAction, int i) throws LicenseEvaluationException {
        long currentTimeMillis;
        Stream<License> stream = collection.stream();
        if ((i & 1) == 0) {
            if (evaluationContext.asOfEpochSeconds != null) {
                currentTimeMillis = evaluationContext.asOfEpochSeconds.longValue();
            } else {
                currentTimeMillis = System.currentTimeMillis() / 1000;
            }
            final Long valueOf = Long.valueOf(currentTimeMillis);
            stream = stream.filter(new Predicate() { // from class: oculus.internal.license.-$$Lambda$Evaluator$kcBtlCtRpxwJhfrfvui8Nxo6Pns
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return Evaluator.lambda$evaluate$8(valueOf, (License) obj);
                }
            });
        }
        return evaluateRules(stream.filter(new Predicate() { // from class: oculus.internal.license.-$$Lambda$Evaluator$y8JlN1D9b_UWKGOJWPX68oGe1ho
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return Evaluator.this.lambda$evaluate$9$Evaluator(evaluationContext, (License) obj);
            }
        }).flatMap(new Function() { // from class: oculus.internal.license.-$$Lambda$Evaluator$jVBDtRmzBeU_BAdWO8yTwzrle6E
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Stream stream2;
                stream2 = ((License) obj).rules.stream();
                return stream2;
            }
        }), evaluationContext, userAction);
    }

    static /* synthetic */ boolean lambda$evaluate$8(Long l, License license) {
        return !license.isExpired(l.longValue());
    }

    public static Stream<License> filterByEvaluationContext(Stream<License> stream, final EvaluationContext evaluationContext) {
        final ConditionFactory conditionFactory = new ConditionFactory();
        return stream.filter(new Predicate() { // from class: oculus.internal.license.-$$Lambda$Evaluator$SsVunZX5uzDBlIVe-eQEs9SOm3E
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean anyMatch;
                anyMatch = ((License) obj).rules.stream().anyMatch(new Predicate() { // from class: oculus.internal.license.-$$Lambda$Evaluator$_Ezg5c1kkULVsNSyPsQrKvh27Ds
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj2) {
                        return Evaluator.lambda$filterByEvaluationContext$11(ConditionFactory.this, r2, (Rule) obj2);
                    }
                });
                return anyMatch;
            }
        });
    }

    static /* synthetic */ boolean lambda$filterByEvaluationContext$11(ConditionFactory conditionFactory, EvaluationContext evaluationContext, Rule rule) {
        try {
            return allConditionsMatchContext(conditionFactory.fromFilterConfigs((FilterConfig[]) rule.conditions.toArray(new FilterConfig[0])), evaluationContext);
        } catch (UnrecognizedConditionException e) {
            return false;
        }
    }

    static EvaluationResult evaluateRules(Stream<Rule> stream, final EvaluationContext evaluationContext, final UserAction userAction) throws LicenseEvaluationException {
        final ConditionFactory conditionFactory = new ConditionFactory();
        try {
            int i = AnonymousClass1.$SwitchMap$oculus$internal$license$Evaluator$RuleJudgement[((RuleJudgement) ((Try) ((Stream) stream.parallel()).map(new Function() { // from class: oculus.internal.license.-$$Lambda$Evaluator$gBhZSYnI15a8pdVlLkTP_4ohBL0
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    Try Try;
                    Try = Try.Try(new Try.F0() { // from class: oculus.internal.license.-$$Lambda$Evaluator$Wbp8f2ybenwPWveKofmWoP7b2hk
                        @Override // oculus.internal.functional.Try.F0
                        public final Object get() {
                            return Evaluator.lambda$evaluateRules$13(Rule.this, r2);
                        }
                    });
                    return Try;
                }
            }).map(new Function() { // from class: oculus.internal.license.-$$Lambda$Evaluator$7M-0HPG4wvgVlJ7RdXqLH3QV-OY
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    Try map;
                    map = ((Try) obj).map(new Function() { // from class: oculus.internal.license.-$$Lambda$Evaluator$Z3KPXrI2kG3r1woZ-fOySUWQR14
                        @Override // java.util.function.Function
                        public final Object apply(Object obj2) {
                            Evaluator.RuleJudgement evaluateRuleConditions;
                            evaluateRuleConditions = Evaluator.evaluateRuleConditions(EvaluationContext.this, (Pair) obj2, r2);
                            return evaluateRuleConditions;
                        }
                    });
                    return map;
                }
            }).collect(Try.fold(Collectors.reducing(RuleJudgement.NoDecision, new BinaryOperator() { // from class: oculus.internal.license.-$$Lambda$Evaluator$i7tbuWfASGBl1vufMktgIf_eBVM
                @Override // java.util.function.BiFunction
                public final Object apply(Object obj, Object obj2) {
                    Evaluator.RuleJudgement reduceJudgements;
                    reduceJudgements = Evaluator.reduceJudgements((Evaluator.RuleJudgement) obj, (Evaluator.RuleJudgement) obj2);
                    return reduceJudgements;
                }
            })))).orElseThrow()).ordinal()];
            if (i == 1) {
                return EvaluationResult.USER_ACTION_GRANTED;
            }
            if (i == 2) {
                return EvaluationResult.USER_ACTION_DENIED;
            }
            if (i == 3) {
                return EvaluationResult.NO_LICENSE_APPLIED;
            }
            return EvaluationResult.USER_ACTION_DENIED;
        } catch (Exception e) {
            throw new LicenseEvaluationException(e);
        }
    }

    static /* synthetic */ Pair lambda$evaluateRules$13(Rule rule, ConditionFactory conditionFactory) throws Exception {
        return new Pair(rule, conditionFactory.fromFilterConfigs((FilterConfig[]) rule.conditions.toArray(new FilterConfig[0])));
    }

    /* renamed from: oculus.internal.license.Evaluator$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$license$Rule$Disposition;
        static final /* synthetic */ int[] $SwitchMap$oculus$internal$license$Evaluator$RuleJudgement = new int[RuleJudgement.values().length];

        static {
            try {
                $SwitchMap$oculus$internal$license$Evaluator$RuleJudgement[RuleJudgement.GrantAction.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$oculus$internal$license$Evaluator$RuleJudgement[RuleJudgement.DenyAction.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$oculus$internal$license$Evaluator$RuleJudgement[RuleJudgement.NoDecision.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            $SwitchMap$com$oculus$license$Rule$Disposition = new int[Rule.Disposition.values().length];
            try {
                $SwitchMap$com$oculus$license$Rule$Disposition[Rule.Disposition.grant_or_skip.ordinal()] = 1;
            } catch (NoSuchFieldError e4) {
            }
            try {
                $SwitchMap$com$oculus$license$Rule$Disposition[Rule.Disposition.deny_or_skip.ordinal()] = 2;
            } catch (NoSuchFieldError e5) {
            }
            try {
                $SwitchMap$com$oculus$license$Rule$Disposition[Rule.Disposition.grant_or_deny.ordinal()] = 3;
            } catch (NoSuchFieldError e6) {
            }
        }
    }
}
